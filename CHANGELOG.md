# Änderungen

Alle Änderungen am Basisprojekt, neueste zuerst. Jede Version gibt es auch als [Release auf GitHub](https://github.com/spstiger/Kinco-HMI-DTools-Pro-Basisprojekt-deutsch/releases).

## v1.0.3 – 27.12.2026

### Behoben

- **Art der letzten Systemmeldung war vertauscht** (alle neun Projekte, Seite „Systemhinweise“): Fehler erschienen als
  „Info“. Laut Kinco gilt für `$System_Info_Type`: 0 = Fehler, 1 = Warnung, 2 = Information; bis DTools Pro 1.20.0.2
  stand es in der Beschreibung andersherum. Geprüft mit einer falschen Anmeldung (Code 2011). Die Hinweisfenster des
  Panels waren nicht betroffen.
- Ohne Meldung (Code 0) wird das Feld „Art“ jetzt ausgeblendet.
- Sonst sind Seiten, Texte und Funktionen unverändert.

## v1.0.2 – 11.12.2026

### Bekannte Einschränkung

- **Helligkeit lässt sich derzeit nicht aus dem Projekt einstellen** (alle neun Projekte, Seite „Anzeige &
  Bedienung“): Die Systemvariable `$Screen_Brightness` lässt sich beschreiben, das Panel übernimmt den Wert aber
  nicht. Geprüft am GK2070HE und F2100E2 mit DTools Pro 1.20, auch nach einem Firmware-Update. Der Fehler ist an
  Kinco gemeldet. Bis zur Korrektur stellt ihr die Helligkeit im Systemmenü des Panels ein. Unter dem Schieber steht
  jetzt ein Hinweis dazu. Schieber und −/+ bleiben, damit sie nach Kincos Korrektur ohne Umbau wirken.
- Sonst sind Seiten, Texte und Funktionen unverändert.

## v1.0.1 – 11.12.2026

### Behoben

- **Fenster umnummerieren ohne Kompilierfehler** (alle neun Projekte): Nummeriert ihr in DTools Pro ein
  Tastaturfenster um, zum Beispiel die Zahlentastatur 30001, ziehen jetzt alle Eingabefelder mit. DTools Pro biegt
  dabei nur die Verweise um, die im Verweisindex des Projekts stehen (`ProjectData/PageUseInfo`). Bisher standen dort
  nur die Einträge der Kinco-Vorlage: Die Eingabefelder der Einstellseiten behielten die alte Fensternummer, und
  „Alle kompilieren“ meldete Fehler. Jetzt nennt der Index alle Eingabefelder und Fensteraufrufe. In DTools Pro 1.20
  am G2070HE geprüft (alle 30 Eingabefelder zogen mit).
- Seiten, Texte und Funktionen sind unverändert.

## v1.0.0 – 10.12.2026

Erste Ausgabe: neun Projekte für DTools Pro 1.20 (GK2070HE, G2070HE, G2100E, F2100E2, F2070E2, F2100HE2-PX,
F2156E2-PX, GL2043HE, GL3043HE).

- Zahlen- und Texttastatur (QWERTZ mit ä ö ü ß) und Systemfenster im spstiger-Design
- Bild „Start“ und sechs Einstellseiten mit Systemvariablen
- Bildschirmschoner gegen Einbrennen, ohne Makro
- Alle Texte Deutsch und Englisch, umschaltbar

Am Gerät geprüft: GK2070HE und F2100E2. Die übrigen Geräte in DTools Pro geöffnet bzw. simuliert.
