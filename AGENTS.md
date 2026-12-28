# Anleitung zum Weiterarbeiten

Für Menschen und jede KI, die an diesem Repo arbeitet. Alles Nötige liegt hier, es gibt keine Unterlagen außerhalb. Zuerst [ARBEITSSTAND.md](ARBEITSSTAND.md) lesen.

## Umgang mit dem Besitzer

- Deutsch, direkt, kompakt, ohne Floskeln. Er hat einen IT-Hintergrund, Grundlagen weglassen. Höchstens eine gezielte Rückfrage auf einmal.
- **Keine Spoiler:** Er spielt selbst mit. Karteninhalte, Schurken, Schwächen und Rätsellösungen nie von sich aus nennen, vor allem nicht zu einem Abend, den er ausgelost hat.
- Klare Verbesserungen direkt umsetzen und danach kurz erklären, nur bei echten Zweifeln fragen.
- Ehrlich sagen, was getestet ist und was nicht.
- Keine echten Namen, Arbeitgeber oder E-Mail-Adressen ins Repo, es ist öffentlich.

## Wie das Spiel zusammenhängt

Der Prompt für einen Abend besteht aus einer Kopfzeile (Länge, ausgeloste Karten, Runde), `docs/regeln.md` und den gezogenen Karten aus `docs/katalog.json`. Die Seite setzt das in der Funktion `prompt()` in `docs/index.html` zusammen. Einen Server gibt es nicht, die Seite ist statisch.

- **`docs/regeln.md` ist die einzige Quelle der Regeln.** Teil A zeigt die Seite auch den Spielern an, Teil B bekommt nur die KI. Die Überschrift `## Teil B` trennt beides. Klassentabelle und Fähigkeitsliste liest die Seite per Muster aus, ihr Aufbau muss gleich bleiben.
- **`docs/katalog.json`**: eine Karte pro Zeile. `t` ist die Tabelle, `id` die Nummer, `z` die Spalten laut `docs/tabellen.json`. Akt-Bosse (AB) und Erzschurken (EZ) haben eigene Felder. Bei Beute und bei Fallen und Rätseln teilt `g` die Karten in zwei Gruppen, von denen feste Anteile gezogen werden. Vorhandene Nummern nie umwidmen, sonst stimmen gespielte Abende nicht mehr.
- Die Würfel auf der Seite legen fest: Rot den Auftrag, Weiß den Erzschurken.
- Gespeichert wird im Browser unter `kk-abende` und `kk-runde`. Diese Namen und der Aufbau der Einträge müssen lesbar bleiben.
- `docs/.nojekyll` muss bleiben, sonst wandelt GitHub `regeln.md` um und die Seite findet sie nicht.

## Ändern, prüfen, hochladen

1. Regeln, Karten oder Seite ändern.
2. Erzeugtes nachziehen: nach Kartenänderungen `python3 werkzeuge/karten.py`, nach Änderungen an Klassen oder Kurzregeln `python3 werkzeuge/heldenboegen.py`. Die Texte der Bögen stehen im Skript, die Werte kommen aus den Regeln.
3. `python3 werkzeuge/test.py` muss ohne Fehler durchlaufen.
4. Bei neuen Karten oder Kampfregeln die Schwierigkeit gegenrechnen: `bash werkzeuge/simulation/finale.sh`. Soll in Prozent verlorener Finale bei 3/4/5/6 Helden am normalen Abend: aufmerksam (A) etwa 27/22/26/22, durchschnittlich (NO) etwa 31/24/29/24. Die Simulation kennt die Karten nur über die Kurzcodes in `mech.tsv`, neue Karten dort nachtragen.
5. Änderungen am Ablauf mit [Proberunden](werkzeuge/proberunden/README.md) testen, am Spielstart immer mit einer Runde aus Neulingen.
6. `ARBEITSSTAND.md` und bei Tests `PROBELAEUFE.md` ergänzen, dann hochladen. Die Webseite zieht ein paar Minuten später nach.

Werkzeuge brauchen Python 3, Playwright (`pip install playwright`) und Chrome oder `playwright install chromium`, die Simulation zusätzlich `g++`.

## Ton und Grenzen

- Derb, versaut, abstrus: fluchen, rülpsen, furzen, unter die Gürtellinie. Die Welt nimmt ihre Probleme todernst, die Lösungen sind lächerlich. Alle am Tisch sind deutlich über 18.
- Nicht: ausgeschriebene Sexszenen, Witze über echte Bevölkerungsgruppen, irgendetwas Sexuelles mit Minderjährigen, bekannte oder geschützte Figuren.
- Wer Wasser trinkt oder pausiert, wird nie verspottet. „Themenwechsel“ nimmt ein Thema für den Abend vom Tisch.
- „D&D“ ist eine Marke und kommt in Texten und Namen nicht vor.

## Stil der Texte

- Kurze Sätze, ein Gedanke pro Satz, geläufige Wörter. Was die Spielleitung vorliest, muss beim ersten Hören sitzen.
- Regeln eindeutig formulieren: wer, wann, wie viel. Unklarheiten, die in einem Lauf auffallen, direkt in `docs/regeln.md` beheben.
- Der Prompt soll nicht wachsen. Kommt etwas dazu, möglichst an anderer Stelle kürzen.
