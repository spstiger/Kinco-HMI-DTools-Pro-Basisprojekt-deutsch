[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)

# Kinco DTools Pro Basisprojekt (deutsch)

> Weitere Geräte und Auflösungen folgen.

Kostenlose Vorlage für eure Kinco-HMI-Projekte mit **DTools Pro** (GK2, GL2, G2, F2): deutsche Oberfläche im
spstiger-Design, größere Tastaturen (QWERTZ mit Umlauten) und gut lesbare Systemfenster, dazu Einstellseiten mit
Systemvariablen und Systemtasten. Projekt öffnen, eigene Bilder anlegen, loslegen.

![Bild „Start“](assets/start.png)

*Bild „Start“ am F2100E2 (1024 × 600)*

Für das ältere DTools V4 (MK, M2, GL, G, GT) gibt es das
[Kinco DTools Basisprojekt (deutsch)](https://github.com/spstiger/Kinco-HMI-DTools-Basisprojekt-deutsch).

## Projekte

| Gerät | Größe | Auflösung | LAN | DTools Pro | Ordner |
| ----- | ----- | --------- | --- | ---------- | ------ |
| GK2070HE | 7" | 1024 × 600 | 1 | 1.20 | [GK2070HE_DToolsPro1.20](GK2070HE_DToolsPro1.20) |
| G2070HE | 7" | 1024 × 600 | 1 | 1.20 | [G2070HE_DToolsPro1.20](G2070HE_DToolsPro1.20) |
| G2100E | 10,1" | 1024 × 600 | 1 | 1.20 | [G2100E_DToolsPro1.20](G2100E_DToolsPro1.20) |
| F2100E2 | 10,1" | 1024 × 600 | 2 | 1.20 | [F2100E2_DToolsPro1.20](F2100E2_DToolsPro1.20) |
| F2070E2 | 7" | 800 × 480 | 2 | 1.20 | [F2070E2_DToolsPro1.20](F2070E2_DToolsPro1.20) |
| F2100HE2-PX | 10,1" | 1280 × 800 | 2 | 1.20 | [F2100HE2-PX_DToolsPro1.20](F2100HE2-PX_DToolsPro1.20) |
| F2156E2-PX | 15,6" | 1920 × 1080 | 2 | 1.20 | [F2156E2-PX_DToolsPro1.20](F2156E2-PX_DToolsPro1.20) |
| GL2043HE | 4,3" | 800 × 480 | 1 | 1.20 | [GL2043HE_DToolsPro1.20](GL2043HE_DToolsPro1.20) |
| GL3043HE | 4,3" | 800 × 480 | 1 | 1.20 | [GL3043HE_DToolsPro1.20](GL3043HE_DToolsPro1.20) |

Für andere Geräte mit zwei LAN und 1024 × 600 (z. B. G2100E2) sollte das F2100E2-Projekt passen, geprüft haben wir es
dort noch nicht. Das Gerät in
DTools Pro unter den Projekteinstellungen umstellen.

## Was drin ist

- Zahlentastatur und Texttastatur (QWERTZ, Ziffernreihe, ä ö ü ß) im spstiger-Design, größer als die Originale
- Systemfenster (Meldungen, Anmeldung, Benutzerverwaltung) umgebaut: größer, besser lesbar, deutsch
- **Bild „Start“** mit Sprachumschaltung und Taste zu den Einstellungen
- **Einstellungen** mit sechs Seiten:

| Seite                    | Inhalt                                                                                     |
| ------------------------ | ------------------------------------------------------------------------------------------ |
| 1 Anzeige & Bedienung    | Helligkeit (derzeit nur im Systemmenü einstellbar, siehe Änderungen), Bildschirmschoner, Tastenton, Sprache |
| 2 Datum & Uhrzeit        | Uhr anzeigen und stellen, Wochentag, Zeitzone                                              |
| 3 Netzwerk               | IP, Subnetzmaske, Gateway, DNS, DHCP, MAC-Adresse, Einstellung übernehmen; bei zwei LAN je Anschluss eine Seite, umschaltbar |
| 4 Gerät & Speicher       | Seriennummer, CPU-Last, Arbeits- und Flash-Speicher (System, belegt, frei), USB, SD-Karte  |
| 5 Systemhinweise         | Anzeigedauer, Hinweise bei Kommunikationsfehler und USB-Stick ein/aus, letzte Meldung      |
| 6 System & Benutzer      | Anmelden, Abmelden, Benutzerverwaltung, Panel neu starten mit Rückfrage                    |

Alle Texte gibt es auf Deutsch und Englisch, umschaltbar oben rechts.

### Die Einstellseiten am Panel

<table>
<tr><td><img src="assets/anzeige.png" width="420" alt="Anzeige & Bedienung"><br><em>Anzeige & Bedienung</em></td><td><img src="assets/datum_uhrzeit.png" width="420" alt="Datum & Uhrzeit"><br><em>Datum & Uhrzeit</em></td></tr>
<tr><td><img src="assets/netzwerk_lan1.png" width="420" alt="Netzwerk, LAN 1"><br><em>Netzwerk, LAN 1</em></td><td><img src="assets/netzwerk_lan2.png" width="420" alt="Netzwerk, LAN 2 (Geräte mit zwei LAN)"><br><em>Netzwerk, LAN 2 (Geräte mit zwei LAN)</em></td></tr>
<tr><td><img src="assets/geraet_speicher.png" width="420" alt="Gerät & Speicher"><br><em>Gerät & Speicher</em></td><td><img src="assets/systemhinweise.png" width="420" alt="Systemhinweise"><br><em>Systemhinweise</em></td></tr>
</table>

### Tastaturen und Systemfenster

<table>
<tr><td><img src="assets/texttastatur.png" width="420" alt="Texttastatur QWERTZ mit Umlauten"><br><em>Texttastatur QWERTZ mit Umlauten</em></td><td><img src="assets/zahlentastatur.png" width="420" alt="Zahlentastatur mit Min/Max"><br><em>Zahlentastatur mit Min/Max</em></td></tr>
<tr><td><img src="assets/system_benutzer.png" width="420" alt="System & Benutzer"><br><em>System & Benutzer</em></td><td><img src="assets/anmeldung.png" width="420" alt="Benutzeranmeldung"><br><em>Benutzeranmeldung</em></td></tr>
</table>

## Speicheranzeige

Die Seite „Gerät & Speicher“ misst den Speicher am Panel selbst. Ein Makro liest jede Sekunde die Werte des
Betriebssystems. Die Balken zeigen, was das System reserviert, was belegt ist und was frei ist. Die Taste
„Details“ zeigt die Werte in MB. Als Gesamtgröße steht der Nennwert da (z. B. 8 GB). Linux meldet etwas weniger,
weil Speicherhersteller mit 1 GB = 1000 MB rechnen und der Chip eine Reserve für sich behält.

![Speicher-Details](assets/speicher_details.png)

*Details der Speicheranzeige am F2100E2*

„Belegt“ und „frei“ beziehen sich auf den Bereich für Projekt und Daten, also den Wert, den auch Kinco als
freien Flash meldet. Je nach Gerät ist das eine eigene Partition. Was übrig bleibt, zählt als System.

Kann das Panel den Speicher nicht lesen, etwa weil eine spätere Firmware Makros einschränkt, erscheint
„Automatisch nicht lesbar – bitte einstellen“. Über **Einstellen** wählt ihr die Gesamtgröße laut Datenblatt. Das
Panel merkt sie sich im Flash, auch über Neustart und neuen Download.

## Benutzer

Das Basisprojekt bringt **keine Benutzer** mit. Anmeldung und Benutzerverwaltung zeigen die Benutzer, die bereits
auf dem Panel liegen. Legt eure Benutzer in DTools Pro an und setzt beim Herunterladen den Haken
**„Benutzer aus dem Projekt laden“** – sonst behält das Panel seine alte Benutzerliste.

## Vor dem Einsatz an einer Maschine

- Das Projekt trägt Kincos Werksvorgaben: Upload und Dekompilieren mit dem Standardpasswort, FTP mit Kincos
  Vorgabe. In DTools Pro unter den Projekteinstellungen ändern.
- VNC ist ausgeschaltet. Wer es einschaltet, sollte ein Passwort setzen.
- „Übernehmen“ auf der Seite Netzwerk stellt die IP-Adresse sofort um. Danach ist das Panel nur unter der neuen
  Adresse erreichbar.

## Versionen

Was sich von Version zu Version geändert hat, steht im [CHANGELOG](CHANGELOG.md). Die Versionen zum
Herunterladen findet ihr unter [Releases](https://github.com/spstiger/Kinco-HMI-DTools-Pro-Basisprojekt-deutsch/releases).

## Lizenz

MIT – siehe [LICENSE](LICENSE). Bereitgestellt von der spstiger GmbH.
