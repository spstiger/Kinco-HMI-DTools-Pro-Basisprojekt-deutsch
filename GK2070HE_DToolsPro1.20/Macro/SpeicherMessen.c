#include <macro.h>

static unsigned int nenn(unsigned int x)
{
    unsigned int p = 1;
    if (x == 0) return 0;
    while (p < x) {
        if (p >= 2 && p / 2 * 3 >= x) return p / 2 * 3;
        p *= 2;
    }
    return p;
}

static unsigned int pm(unsigned int teil, unsigned int ganz)
{
    return ganz ? (unsigned int)((unsigned long long)teil * 1000ULL / ganz) : 0;
}

/* Datenträger "mmcblkN" aus einem Gerätenamen wie "/dev/mmcblk0p6" oder "root=/dev/mmcblk0p2" holen. */
static int disk_aus(const char *s, char *disk)
{
    const char *p = strstr(s, "mmcblk");
    int n = 0;
    if (!p) return 0;
    while (n < 15 && p[n] && p[n] != 'p' && p[n] != ' ' && p[n] != '\n') { disk[n] = p[n]; n++; }
    disk[n] = 0;
    return n > 6;
}

static int nur_ziffern(const char *s)
{
    if (!*s) return 0;
    for (; *s; s++) if (*s < '0' || *s > '9') return 0;
    return 1;
}

int Main()
{
    char line[256], name[64], ort[64], disk[16] = "", dname[8][16];
    unsigned long kb, a, b, c, besteAbw = 0xFFFFFFFFUL, abw, tol;
    unsigned int dgr[8], nd = 0, i, groesste = 0;
    unsigned int mt = 0, ram, ramFrei = 0, mtd = 0, fl = 0, flBel = 0, flFrei = 0, flDf = 0, kinco = 0, sys, bel, x;
    bool aus = 0, ok = 0, treffer = 0;
    FILE *f;

    ReadVar(@MakroAus@, &aus);
    if (aus) return CMD_OK;
    ReadVar(@FlKinco@, &kinco);                   /* $FlashFreeSpace, von der Fenstersteuerung kopiert (MB) */

    f = fopen("/proc/meminfo", "r");
    if (f) {
        while (fgets(line, sizeof(line), f))
            if (sscanf(line, "MemTotal: %lu kB", &kb) == 1) mt = (unsigned int)(kb / 1024);
        fclose(f);
    }
    /* ganze eMMC/SD-Datenträger (mmcblkN ohne Partition, boot, rpmb) und NAND-Blöcke */
    f = fopen("/proc/partitions", "r");
    if (f) {
        while (fgets(line, sizeof(line), f))
            if (sscanf(line, "%lu %lu %lu %63s", &a, &b, &c, name) == 4) {
                if (strncmp(name, "mmcblk", 6) == 0 && nur_ziffern(name + 6) && nd < 8) {
                    strcpy(dname[nd], name); dgr[nd] = (unsigned int)(c / 1024); nd++;
                } else if (strncmp(name, "mtdblock", 8) == 0) mtd += (unsigned int)c;
            }
        fclose(f);
    }
    mtd /= 1024;
    /* Datenpartition = Laufwerk, dessen freier Platz Kincos $FlashFreeSpace entspricht (GK2070HE "/",
       F2100E2 "/hmi_data" [belegt 10.12.2026]). Jeder Dateisystemtyp (eMMC, UBI, NAND), nur keine RAM-Laufwerke.
       -P: eine Zeile je Laufwerk, auch bei langen Namen. */
    tol = 2 + kinco / 100;
    f = popen("df -kP", "r");
    if (f && kinco > 0) {
        while (fgets(line, sizeof(line), f))
            if (sscanf(line, "%63s %lu %lu %lu %*s %63s", name, &a, &b, &c, ort) == 5
                && strcmp(name, "tmpfs") && strcmp(name, "devtmpfs") && strcmp(name, "none") && strcmp(name, "shm")
                && strcmp(name, "udev") && strcmp(name, "cgroup") && strcmp(name, "overlay") && strcmp(name, "rootfs")) {
                abw = c / 1024 > kinco ? c / 1024 - kinco : kinco - c / 1024;
                if (abw <= tol && abw < besteAbw) {
                    besteAbw = abw; treffer = 1;
                    flDf = (unsigned int)(a / 1024); flBel = (unsigned int)(b / 1024); flFrei = kinco;
                    if (!disk_aus(name, disk)) disk[0] = 0;
                }
            }
    }
    if (f) pclose(f);
    /* Gesamtgröße: Datenträger der Datenpartition; bei /dev/root den aus root= in /proc/cmdline;
       sonst größter mmcblkN, sonst Summe der NAND-Blöcke, sonst die Datenpartition selbst. */
    if (!disk[0]) {
        f = fopen("/proc/cmdline", "r");
        if (f) {
            if (fgets(line, sizeof(line), f)) {
                char *r = strstr(line, "root=");
                if (r && !disk_aus(r, disk)) disk[0] = 0;
            }
            fclose(f);
        }
    }
    for (i = 0; i < nd; i++) {
        if (disk[0] && strcmp(dname[i], disk) == 0) fl = dgr[i];
        if (dgr[i] > groesste) groesste = dgr[i];
    }
    if (!fl) fl = groesste ? groesste : (mtd > flDf ? mtd : flDf);
    ok = mt > 0 && treffer && fl > 0;
    WriteVar(@MessOK@, &ok);
    if (!ok) return CMD_OK;

    ram = nenn(mt);
    ReadVar(@RamFrei@, &ramFrei);                 /* $MemoryFreeSpace, von der Fenstersteuerung kopiert */
    bel = mt > ramFrei ? mt - ramFrei : 0;
    sys = ram > bel + ramFrei ? ram - bel - ramFrei : 0;
    WriteVar(@RamGes@, &ram); WriteVar(@RamSys@, &sys); WriteVar(@RamBel@, &bel);
    x = ram >= 1024 ? ram / 1024 : 0; WriteVar(@RamGesGB@, &x);
    x = pm(sys, ram); WriteVar(@RamSysPm@, &x);
    x = pm(sys + bel, ram); WriteVar(@RamAbPm@, &x);

    fl = nenn(fl);
    sys = fl > flBel + flFrei ? fl - flBel - flFrei : 0;
    WriteVar(@FlGes@, &fl); WriteVar(@FlSys@, &sys); WriteVar(@FlBel@, &flBel); WriteVar(@FlFrei@, &flFrei);
    x = fl >= 1024 ? fl / 1024 : 0; WriteVar(@FlGesGB@, &x);
    x = pm(sys, fl); WriteVar(@FlSysPm@, &x);
    x = pm(sys + flBel, fl); WriteVar(@FlAbPm@, &x);
    return CMD_OK;
}
