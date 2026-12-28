# Proberunden

Zwei KI-Agenten spielen gegeneinander: Einer leitet nur mit dem fertigen Prompt, der andere spielt die Runde. So fallen unklare Regeln auf, bevor echte Leute am Tisch sitzen.

1. Ordner für den Lauf anlegen und Prompt bauen, aus dem Hauptordner:

   ```
   mkdir werkzeuge/proberunden/48
   python3 werkzeuge/prompt_bauen.py Probe werkzeuge/proberunden/48/prompt.md "Toni:Raufbold,Vroni:Langfinger,Sepp:Schaumpriester"
   ```

2. Agent 1, die Spielleitung, liest nur `prompt.md` und gibt jede Antwort so ab:

   ```
   python3 werkzeuge/proberunden/antwort.py 48 <<'ANTWORT'
   (Antwort)
   ANTWORT
   ```

3. Agent 2, die Runde, schreibt so. `##` wird durch zwei echte Würfe ersetzt, `#1` durch einen:

   ```
   python3 werkzeuge/proberunden/tisch.py <<'ENDE'
   @48
   Toni tritt die Tür ein, Kraft, ##.
   ENDE
   ```

4. `TEST ENDE` als Nachricht beendet den Lauf. Danach die Verläufe lesen (`sl_*.md` Spielleitung, `t_*.txt` Runde) und die Rechnungen prüfen.

Worauf es ankommt:

- Die Spielleitung darf außer dem Prompt nichts gelesen haben.
- Für den Spielstart muss die Runde aus Neulingen bestehen, die keine Regeln kennen. Runden mit Regelwissen haben übersehen, dass Einleitung und Ziel fehlten.
- Die Lauf-Ordner landen nicht im Repo. Was ein Lauf gezeigt hat, kommt in `PROBELAEUFE.md`.
