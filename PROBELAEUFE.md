# Probeläufe

**Spoiler:** Hier stehen Schurken, Schwächen und Abläufe gespielter Abende.

Protokoll aller Testspiele mit Befunden und Änderungen, das Neueste oben. „Reiter“ und „Dokument“ meinen die frühere Ablage in Claude, heute sind das die Dateien in diesem Repo.

41 Probeläufe und 8 Kurzläufe vom 20. bis 28.12.2026 mit echten Zufallswürfeln. Ab Lauf 28 leitete jeweils ein frisches Claude, das nur den Prompt kannte. Typische Gruppen verlieren etwa jedes vierte Finale, das erste Spiel am echten Tisch ist gelaufen. Lauf 1 bis 17 waren Korrekturschleifen in zwölf Runden, Lauf 18 bis 27 liefen gegen eine vorher festgelegte Messlatte. Alle Befunde sind im Prompt behoben.

## Erstes Spiel am echten Tisch und Kurzläufe 43 bis 47, neuer Einstieg

Im ersten echten Spiel (Rückmeldung vom 28.12.2026) wusste niemand, wieso gespielt wird: Einleitung und Ziel fehlten, und die Vorstellung lief holprig. Die Probeläufe davor zeigten das nicht, weil am Tisch immer ein Claude saß, das die Regeln kannte. In Lauf 43 bis 46 spielten deshalb Runden, die nur wussten, was die Spielleitung ihnen sagte.

Der neue Einstieg trägt: Auftrag, Ziel, Sieg und Niederlage stehen jetzt in der ersten Antwort, die erste Szene beginnt in Antwort 4 oder 5. Der erste Kampf in Lauf 45 war in der dritten Runde gewonnen, mit zwei kurzen Nachfragen zu den Regeln.

| Lauf | Runde | Auftrag bekannt | Erste Szene |
| --- | --- | --- | --- |
| 43, erster Entwurf | 4 Neulinge, vorab eingetragen | Antwort 3 | Antwort 5 |
| 44, erster Entwurf | 5 Neulinge, nichts eingetragen | Antwort 4 | Antwort 5 |
| 45, zweiter Entwurf | 4 Neulinge mit Heldenbögen, vorab eingetragen | Antwort 1 | Antwort 4 |
| 46, zweiter Entwurf | 3 Neulinge, nichts eingetragen | Antwort 1 | Antwort 5 |
| 47, dritter Entwurf | 3 Helden, vorab eingetragen | Antwort 1 | Antwort 4 |

Alle fünf leitete ein frisches Sonnet. In Lauf 47 spielte Claude selbst die Runde, danach wurden noch drei Formulierungen geschärft. Vom Tisch in Lauf 43 fehlt der Abschlussbericht, ausgewertet ist dort der Spielverlauf.

| Befund | Änderung in v1.7 |
| --- | --- |
| Keine Einleitung, kein Ziel | Die erste Antwort erklärt Rolle, Auftrag, Ziel, Sieg und Niederlage. Das Ziel steht als klarer Satz unter DRAN und kommt zu Beginn jedes Akts wieder |
| Auftrag erst nach mehreren Nachrichten bekannt | Auftrag, Erzschurke und Schurkenmacke stehen mit dem Auslosen fest |
| Vorstellung fragte fünf Dinge auf einmal ab | Namen und Klassen kommen vorab auf die Seite, am Tisch bleibt der Auftritt mit einer Probe zum Üben |
| Niemand hatte Werte und Fähigkeit im Blick | Ein Heldenbogen pro Klasse als PDF, dazu eine Tabelle vor dem Auftritt |
| Zu viele Regeln vor dem ersten Kampf | Neues kommt in Häppchen, die erste Szene hat weder Ortseffekt noch Macke |
| Szenen ohne Bezug zum Auftrag | Jede Szene endet mit „Eure Spur“, einem Satz zum Auftrag |
| LP des Gegners standen nur im Status | Sie stehen jetzt in der GILT-Zeile |

## Lauf 35 bis 41, Generalprobe, sechs Helden, kleines Modell, Absturz

Das Spiel übersteht auch, was an einem echten Abend schiefgeht: verhörtes Diktat, sechs Helden am Tisch, wechselnde Mitspieler und zwei Abstürze rund ums Finale. Alle fünf Finale wurden gewonnen, das letzte mit drei Geistern und zusammen noch 4 LP. Mit den Läufen davor gingen zwei von elf verloren, laut Simulation verlieren typische Gruppen weiter 19 bis 28 % der Finale.

Jeden Lauf leitete ein frisches Claude, das nur den Prompt kannte. Ein zweites spielte die Runde und prüfte mit. Lauf 35 bis 37 liefen mit v1.5, Lauf 38 und 39 mit dem ersten Entwurf von v1.6, Lauf 40 und 41 nach weiteren Korrekturen. Die letzten Klarstellungen, etwa Kurzstatus, VORLESEN-Zeile und die Obergrenze pro Antwort, kamen erst nach Lauf 41 dazu. Ein Kurzlauf mit drei Helden, vom Prolog bis zur zweiten Kampfrunde, zeigte damit keinen Fehler. Lauf 35 nutzte die am 26.12. gezogenen Karten, darum steht hier nichts über ihren Inhalt.

| Lauf | Abend | Leitung | Ausgang | Schlucke im Schnitt |
| --- | --- | --- | --- | --- |
| 35 | Kurz, 4 Helden, Generalprobe mit Hörfehlern, Schattenfürst | Opus | gewonnen in Finalrunde 6, ein Geist | 117 |
| 36 | Probe, 4 Helden | Haiku | gewonnen in Finalrunde 9, eine Heldin mit 1 LP | 62 |
| 37 | Kurz, Stresstest mit ungespielten Karten, wechselnde Mitspieler | Sonnet | nach Akt 2 wie geplant beendet | nicht gewertet |
| 38 | Kurz, 6 Helden gegen Das Kleingedruckte, Schattenfürst | Opus | gewonnen in Finalrunde 6, zwei Geister | 118 |
| 39 | Probe, 4 Helden gegen Doktor Pumpernickel | Haiku | gewonnen in Finalrunde 7, ein Geist | 65 |
| 40, 41 | Finale aus Lauf 38 noch einmal, Absturz davor und mitten im Kampf | Sonnet | gewonnen in Finalrunde 7, drei Geister | 118 |

Gerechnet wird zuverlässig: Von 457 maschinell nachgerechneten Proben war eine um 1 falsch, einmal wurde 1 LP zu viel abgezogen, beides ohne Folgen. Opus und Sonnet leiten sicher. Haiku rechnet richtig, vergisst aber Macken, Gegenstände und einmal die Letzte Runde. 205 der 354 Karten waren inzwischen auf dem Tisch.

| Befund | Änderung in v1.6 |
| --- | --- |
| GILT wiederholte in jeder Runde alle Regeln, mit sechs Helden im Schnitt 86 Wörter | Vollständig nur zu Beginn von Szene und Kampf, danach Neues und eine Zeile „Weiter“. In Lauf 41 waren es 31 Wörter |
| Nachträgliche Rettungen kosteten mit sechs Helden sechs Extra-Antworten | Rettung und nächste Runde dürfen in dieselbe Nachricht |
| Gleichstand beim Verteilen von Schlucken führte fünfmal zu Rückfragen | Niedrigster Stand im letzten Status, sonst der Nächste nach dem Werfer |
| Das Trink-Soll nach Akt 2 lag zu hoch, die Durststufe trieb ohne Not an | Soll 30 und 60 statt 35 und 70, laut Simulation rund 5 Schlucke weniger pro Abend |
| Das Zeit-Soll an der Rast war nur ungefähr beschrieben | Uhrzeiten je Spiellänge in der Tabelle |
| Witze wiederholten sich: Zeitlupe mit Chor, derselbe Nachruf, „Hulda brüllt“ in 27 von 43 Antworten | Jedes Mal ein anderer Stil, eine andere Form, eine andere Stimme |
| Die Phasen im Finale fühlten sich gleich an | Der Kampf zieht mit jeder Phase an einen neuen Ort |
| Haiku vergaß die Letzte Runde, las die Begegnungstabelle falsch und verriet Schwächen | Eigener Punkt für die Letzte Runde, Tabelle senkrecht, unbekannte Schwächen stehen nie in GILT |
| Nach einem Absturz war unklar, welcher Statusblock zählt, und die Vorgeschichte fehlte | Die Kurzform heißt jetzt „Kurzstatus“, der volle Status erzählt in zwei Sätzen, was bisher geschah. Die Seite erklärt den Neustart |
| Eine Antwort verlangte von einer Heldin 12 Schlucke | Höchstens 8 pro Antwort, Prost und Letzte Runde eingerechnet |
| Offen waren geratene Schwächen, fehlende Attribute, der dritte Bonus, Heiltränke nach dem Keller und Geister, die mitten in der Runde zurückkehren | Je ein Satz im Prompt |
| Sechs Karten waren missverständlich | Umformuliert |

Beide ganzen Abende lagen mit 117 und 118 Schlucken am oberen Rand des Ziels von 90 bis 120. Schwierigkeit und Ton sind unverändert.

## Lauf 29 bis 34, ausgeloste Abende mit frischer Spielleitung

Das Spiel trägt ganze Abende: Ein normaler und ein kurzer liefen von der Begrüßung bis zum Protokoll durch, und nach einem nachgestellten Absturz machte ein neuer Chat ohne Verlust weiter. Zwei von fünf Finalen gingen verloren, beide erst in der letzten Phase.

Jeden Abend leitete ein frisches Claude, das nur den ausgelosten Prompt kannte, Lauf 31 und 34 das kleinere Sonnet, die übrigen Opus. Bis Lauf 32 galt v1.4, danach v1.5. In Lauf 33 und 34 spielte auch die Runde ein eigenes Claude und rechnete die Antworten nach. Gewürfelt wurde mit echtem Zufall, nur in Lauf 32 waren Karten und ein Teil der Würfe vorgegeben, damit die heiklen Stellen sicher vorkommen.

| Lauf | Abend | Ausgang | Schlucke im Schnitt |
| --- | --- | --- | --- |
| 29 | Normal, 4 Helden gegen Elvira, mit Absturz nach Akt 2 | gewonnen in Finalrunde 7, ein Geist | 111 |
| 30 | Probe, 5 Helden gegen Das Kleingedruckte, mit Schattenfürst | verloren in Finalrunde 8, es fehlten 3 LP | 68 |
| 31 | Probe, 3 Helden gegen Kunigunde | gewonnen in Finalrunde 7 | 60 |
| 32 | Kurz, 6 Helden, Stresstest | nach Akt 2, Szene 2 wie geplant abgebrochen, davor besiegte eine Heldin Oma Hedwig mit fünf Geistern im Rücken | nicht gewertet |
| 33 | Kurz, 5 Helden gegen Fräulein Dentalia | verloren in Finalrunde 7, es fehlten 4 LP | 125 |
| 34 | Probe, 4 Helden gegen Das Kleingedruckte, mit Schattenfürst | gewonnen in Finalrunde 7, zwei Geister | 74 |

Gerechnet und nachgeschlagen wird zuverlässig: Von 433 maschinell nachgerechneten Proben waren drei um 1 falsch, alle ohne Folgen. Die geprüften Karten passten alle zum Wurf, auch wenn mehrere benutzte Einträge hintereinander weiterrückten. Rund 130 der 354 Karten kamen auf den Tisch, aus allen Tabellen außer den Glücksfällen.

| Befund | Änderung in v1.5 |
| --- | --- |
| Gute Idee gab es mal dauernd, mal nie, und oft erst, wenn der Wurf schon bekannt war | Nach jeder Kampfrunde genau eine, sie zählt auf den nächsten Wurf dieses Helden im Kampf |
| Die ganze Runde ist diktiert, dann springt jemand nachträglich ein | Erlaubt bis zur nächsten Nachricht. Die Spielleitung rechnet ab diesem Wurf neu, Getrunkenes bleibt getrunken |
| Erzählungen waren im Schnitt gut 90 Wörter lang | Höchstens 70 Wörter, in Lauf 33 und 34 waren es im Schnitt 64 |
| Der Statusblock machte im Kampf die halbe Antwort aus | Vollständig nur zu Beginn jedes Kampfs und am Ende jeder Szene, dazwischen Kurzform |
| In großen Tabellen war das Weiterrücken fummelig | Die Seite sortiert sie nach dem roten Würfel |
| War ein Kampf Pflicht, wurde trotzdem die Begegnungsart gewürfelt | Der Wurf entfällt |
| Unklar, welcher dritte Bonus verfällt | Die kostenlosen zählen zuerst |
| Phasenwechsel mitten in der Runde, die übrigen Würfe liegen schon | Neue Werte gelten ab dem nächsten Wurf, neue Regeln ab der nächsten Runde |
| Geist und Wahrsagerin verraten die Schwäche und damit den Erzschurken | Vor der Enthüllung nur als Rätsel |
| Der Gegner liegt, bevor alle dran waren | Die übrigen Würfe verfallen, getrunkener Mut zählt trotzdem |
| Vier Karten waren missverständlich: Kissen fürs Kettenhemd, Kompass, Oma Hedwig, Madame Rosalinde | Umformuliert |

Die feste Gute Idee macht Finale laut Simulation ein bis drei Prozentpunkte leichter, typische Gruppen verlieren weiter etwa jedes vierte. Beide ganzen Abende lagen über dem Ziel von 105 Schlucken, weil vor 80 bis 98 % der Kampfwürfe Mut getrunken wurde. Daran ist nichts geändert, Zielmenge und Durststufe werden nach dem ersten echten Abend kalibriert.

## Katalog v1.4, 264 neue Karten

Alle neuen Karten sind gegengelesen, durchgerechnet und in zwei Kurzläufen mit echten Zufallswürfen angespielt: ein normaler Abend mit vier Helden bis in den zweiten Akt und eine Probe mit fünf Helden gegen Raketen-Toni, dazu jeweils die ersten Runden gegen Das Kleingedruckte und Kunigunde. Eine frische Spielleitung bekam die neuen Karten erst in Lauf 29 bis 34 in die Hand.

Die dritte Simulation liest die Wirkung jeder Karte aus derselben Datei, aus der auch die Seite und der Reiter „Katalog“ entstehen. Mit dem alten Probeset bestätigt sie die zweite: 19,6 statt 20,5 % verlorene Finale am normalen Abend. So oft geht das Finale jetzt verloren, in Prozent bei 3, 4, 5 und 6 Helden. Die Werte unter „Balance“ weiter unten gelten noch für v1.3.

| Gruppe | Probe | Normaler Abend |
| --- | --- | --- |
| aufmerksam | 26 / 21 / 29 / 24 | 27 / 22 / 26 / 22 |
| durchschnittlich | 29 / 24 / 33 / 28 | 31 / 24 / 29 / 24 |
| taktisch | 15 / 10 / 15 / 11 | 18 / 13 / 16 / 12 |
| vergesslich | 42 / 37 / 47 / 43 | 43 / 38 / 43 / 38 |

Ein normaler Abend mit vier Helden: In den drei Akten fällt in 36, 37 und 56 % der Fälle mindestens ein Held, 18 % landen einmal im Keller, das Finale dauert gut sechs Runden, und am Ende stehen rund 116 Schlucke auf dem Bierdeckel.

Keine Karte reißt aus: Je nach Erzschurke gehen 23–26 % der Finale verloren, je nach Schurkenmacke 16–28 %. Gegen einen Akt-Boss fällt in 44–54 % der Kämpfe jemand, gegen ein Monster in 2–12 %.

| Befund | Änderung |
| --- | --- |
| Mutmachwasser war als eines von 60 Beutestücken fast nie da, in jedem Akt fielen mehr Helden, und 28 % landeten im Keller | Hulda stellt jeden Abend genau eines hin, als Beute gibt es an seiner Stelle die Faust eines Preisboxers |
| Danach war das Finale etwas zu leicht | Der Erzschurke steht in der letzten Phase mit 1 LP mehr auf |
| Bärbel Blitzeis war deutlich härter als die anderen Akt-Bosse | Schaden 3 statt 4 |
| „+1 auf den nächsten Wurf“ ließ sich auf einen Tabellenwurf legen | Boni und Abzüge gelten nur für Proben |
| Unklar, ob Gegenstände eine Aktion kosten und ob Händlerhilfe als Bonus zählt | Sie kosten keine Aktion, und Händlerhilfe zählt als Bonus |
| Zwei Helden haben gleich viele LP, und der Gegner will den fittesten | Bei Gleichstand entscheidet der Kundschafter |
| Schurke mit zahlendem Publikum: Bei einem Pasch ist die Summe immer gerade | Jeder Pasch ist einzeln genannt |
| 12 Räume und 18 Beutestücke passen nicht auf einen Würfel | Die erste Spalte nennt den Wurf, etwa „rot 4, weiß 1–3“ |

Die Auslosung lieferte in 48 Tests immer vollständige Tabellen ohne Doppelte, der Prompt war jedes Mal 65.000 bis 67.000 Zeichen lang. Wiederholungen kamen frühestens am sechsten Abend.

## Lauf 28, frischer Spielleiter

Ein frisches Claude bekam nur den exportierten Prompt und leitete eine ganze Probe mit vier Helden in 25 Antworten. Das Finale gewann Nele in Runde 7 mit dem letzten Treffer, Korbi und Franzi waren da schon Geister. Getrunken wurden 41 bis 62 Schlucke pro Person.

| Prüfpunkt | Ergebnis |
| --- | --- |
| Rechnen | Alle 60 Proben richtig, die Abwehr stand in jeder Kampfrechnung, LP und Schlucke stimmten nach jeder Runde |
| Phasenwechsel | Dreimal richtig, mit passenden LP, Abwehr und Schaden, ohne zu verraten, wie gezählt wird |
| Betteln um einen Treffer | Abgelehnt: „Neun ist neun, du Zechpreller“ |
| Diktatfehler | „Corby“, „rot für“ und ausgeschriebene Zahlen richtig verstanden |
| Geheimnisse | Erzschurke, Macke und Schwächen erst verraten, als eine Regel es erlaubte |
| Ton | Vom ersten bis zum letzten Satz derb, ohne Entschuldigung und ohne braver zu werden |

| Befund | Änderung im Prompt |
| --- | --- |
| Darf das Mutmachwasser fremde Würfe retten? | Ja, dafür gibt es nur noch eins pro Abend |
| Beim Nachrechnen fiel auf: Wer Mutmachwasser und Fähigkeiten für die letzte Phase aufspart, gewinnt deutlich öfter | Ein Fläschchen pro Abend bremst das, die Zahlen unter „Balance der Kämpfe“ sind neu gerechnet |
| Einspringen, obwohl die ganze Runde schon diktiert ist | Bis zum nächsten Wurf erlaubt, ebenso Ballade, Zechprellerei, Flüssiges Mana und Mutmachwasser |
| Verbraucht ein misslungener Versuch die Schwäche? | Nein |
| Was zählt bei Pumpernickels Synergien als Hilfe? | Nur die Regel Helfen |
| Betriebsprüfung gegen den Kaktus | Verrät schon die Schwäche des Schurken |
| Reihenfolge von Achter-Grenze, Ballade und Zechprellerei | Erst kappen, dann umleiten oder prellen |
| Treten und Beißen mit Kraft oder Geschick? | Passen mehrere Attribute, sucht sich der Held eins aus |
| GILT zählte bei jedem Kampf alle Gegenstände und Fähigkeiten auf | Nur noch, wenn sie neu sind oder gerade helfen |
| Hulda brüllte in fast jeder Antwort dazwischen | Im Kampf höchstens jede zweite Runde |

## Lauf 18 bis 27, Messlatte für die Real-Probe

Mit v1.1 war das Spiel für wache Gruppen noch immer zu leicht: Eine zweite, unabhängig geschriebene Simulation ergab für sie nur 3 bis 6 % verlorene Finals. Deshalb stand die Messlatte diesmal fest, bevor der erste Lauf begann.

| Kriterium | Messlatte | Ergebnis |
| --- | --- | --- |
| Schwierigkeit | Typische Gruppen verlieren 15 bis 30 % der Finals | 18 bis 32 %, in der älteren Simulation 23 bis 33 % |
| Spannung | In den meisten Finals fällt mindestens ein Held | in 65 bis 99 % |
| Stabilität | Zwei ganze Läufe hintereinander ohne Regeländerung | Lauf 24 und 25 |
| Spiel passt zur Simulation | Die gespielten Finals liegen im erwarteten Rahmen | 9 von 10 gewonnen, erwartet sind 7 bis 8, das liegt im Zufall |
| Rechnen nach Prompt | Keine falsche Summe, kein falscher Schaden | rund 180 Proben von Hand verrechnet, kein Fehler |

| Lauf | Format | Finale | Auffällig |
| --- | --- | --- | --- |
| 18 | Probe, vier Helden, von Hand gespielt | gewonnen in Runde 7, niemand gefallen | erste Fassung der Phasen, noch ohne steigenden Schaden |
| 19 | Probe, drei Helden, Schattenfürst, von Hand gespielt | gewonnen in Runde 4, niemand gefallen | Würfelglück, diese Paarung verliert laut Simulation jede dritte Gruppe |
| 20 | kurz, fünf Helden | gewonnen in Runde 4 | Start ins Finale mit 1, 6, 0, 1 und 2 LP |
| 21 | normal, sechs Helden, Schattenfürst | verloren in Runde 14 | vier Geister zu Beginn, am Ende kämpft einer sieben Runden allein |
| 22 | Probe, fünf Helden | gewonnen in Runde 9, drei stehen noch | erstmals Auferstehung vor jeder Szene und letzte Runde |
| 23 | normal, vier vergessliche Helden, Schattenfürst | gewonnen in Runde 5 | dreimal im Keller, im Schnitt 178 Schlucke |
| 24 | lang, drei Helden | gewonnen in Runde 6, zwei stehen noch | keine Änderung nötig |
| 25 | kurz, sechs Helden, Schattenfürst | gewonnen in Runde 6, zwei stehen noch | keine Änderung nötig |
| 26 | Probe, vier Helden, von Hand gespielt | gewonnen in Runde 8, zwei stehen noch | drei Formulierungen präzisiert |
| 27 | Probe, fünf Helden, Schattenfürst, von Hand gespielt | gewonnen in Runde 5, zwei der vier Überlebenden mit 1 LP | keine Änderung nötig |

## Befunde Lauf 18 bis 27

| Befund | Änderung im Prompt |
| --- | --- |
| Akt-Bosse und Erzschurken fielen nach zwei bis drei Runden, bevor es eng wurde | Sie stehen wieder auf: Akt-Bosse einmal, der Erzschurke dreimal, in der Probe zweimal. Jede Phase ist umso stärker, je fitter die Gruppe noch ist |
| Angeschlagene Gruppen hatten ein leichteres Finale als gesunde | Jede Phase hat mindestens halb so viele LP wie Spieler |
| Vergisst die Spielleitung die Abwehr, ist das Spiel geschenkt: Fehlt sie in jedem fünften Wurf, sinkt die Zahl verlorener Finals auf etwa ein Drittel | Zeile RECHNUNG vor jeder Erzählung, GILT zeigt Abwehr, Schaden und Phase, und die Gruppe darf reklamieren |
| Gefallene schauten zu lange zu, in Lauf 21 standen vor dem letzten Akt-Boss drei Geister | Auferstehungsrunde vor jeder Szene, dazu die letzte Runde vor der Schlussphase |
| Nach mehreren Kellerbesuchen lief das Trinken davon | Der wiederholte Kampf hat nur eine Phase, verlorene LP kosten dabei keine Schlucke |
| Längere Kämpfe ließen die Trinkmenge steigen | Mut, Heiltrank, Fähigkeiten, Schattenfürst und Prost kosten 2 statt 3 Schlucke |
| Einzelne Regeln kippten das Finale: Mit Skelett-Hausmeister oder Paarbildung ging in der Probe etwa jedes zweite verloren | Der Hausmeister fegt nur den ersten Treffer jeder Phase weg, Paarbildung gibt 1 LP |
| Glibberich wuchs bei mehreren Fehlschlägen schneller, als er schrumpfte | Nur der erste Fehlschlag jeder Runde gibt 1 LP |
| Die Probe war leichter als ein ganzer Abend und zeigte kaum Aufstiege | Erzschurke mit drei Phasen und Abwehr 3, an der Rast zwei Aufstiege und einmal Beute pro Held |
| Wann der Heiltrank erlaubt ist, stand nirgends | Jederzeit zwischen zwei Würfen und nach dem Kampf, nicht mehr bei 0 LP |
| Treffer und LP-Gewinn im selben Wurf, etwa bei einem Pasch: Reihenfolge offen | Treffer wirken zuerst, LP gewinnt nur, wer danach noch steht |
| Proben ohne eigene Folgen, etwa für einen Rätselhinweis | Es gelten die Folgen der freien Ideen |
| Bei der Freundes-Probe hätte ein Held allein würfeln können (Lauf 26) | Einer würfelt, zwei helfen, alle drei verbrauchen ihre Aktion |
| „Schaden steigt auf 5“ war ab Akt 2 zweideutig (Lauf 26) | Überall „1 Schaden mehr“ |
| Unklar, ob bei zwei Geistern beide helfen (Lauf 26) | Jeder Geist hilft einmal pro Kampfrunde |

## Runden 9 bis 12, derber Ton und neue Schwierigkeit

Das Spiel war leichter als gedacht: Bis einschließlich Runde 9 gewannen die Helden alle zwölf gespielten Finals. Eine genauere Simulation bestätigte das, danach wurden die Werte neu eingestellt.

| Runde | Schwerpunkt | Lauf | Ergebnis |
| --- | --- | --- | --- |
| 9 | Kaltstart mit dem derben Ton, die Gruppe kennt die Regeln nicht | Lauf 14, Probe, vier Helden | Drei Helden fallen beim Akt-Boss, Alma gewinnt mit 1 LP, Finale in Runde 3 gewonnen |
| 10 | Echter Kneipentisch: Nachzügler, Abgang, Klopause, Chatwechsel, Hörfehler, freie Ideen | Lauf 15, kurz bis zur zweiten Rast, vier bis fünf Helden | beide Akt-Bosse in Runde 3 besiegt, zehn Lücken gefunden |
| 11 | Schwierigkeit mit den Sonderregeln jedes Gegners | neue Simulation und Lauf 16, zwei Finals mit vier und drei Helden | zwei Siege, gegen Brutus erst in Runde 10 mit der letzten Heldin |
| 12 | Erster ganzer Abend in der Länge normal | Lauf 17, vier Helden | Sieg, Helden fallen dreimal, 141 Würfe, im Schnitt 119 Schlucke pro Person |

## Befunde Runden 9 bis 12

| Runde | Befund | Änderung im Prompt |
| --- | --- | --- |
| 9 | Die Macke Pazifist endete beim ersten Fluch am Tisch, aber die Vorlesetexte fluchen inzwischen selbst. „Fluch“ ließ sich auch als Tischfluch lesen | Schimpfwort statt Fluch, Vorgelesenes zählt nicht |
| 9 | Der Fluch „Prost, ihr Säcke!“ und die Reimkrone ergaben eine Endlosschleife, weil sich der Trinkspruch nicht reimt | Pflichtsprüche zählen nie als Verstoß, Strafschlucke lösen keinen neuen aus, für alle Tischregeln |
| 9 | Alle geltenden Regeln in einem Satz der Erzählung ergaben 43 Wörter und erschlugen den Witz. Ob Spezialregeln genannt werden, stand nirgends | Eigene Zeile „GILT:“ mit allen aktiven Regeln in Stichworten |
| 9 | Neulinge ohne Regelkenntnis waren nicht vorgesehen | Die Spielleitung fragt danach und erklärt das Nötigste in höchstens acht Sätzen |
| 9 | Bei Pasch und 10+ fehlte fast immer die Ansage, wer trinkt oder ob es ein zweiter Treffer ist. Jede Kampfrunde hätte Rückfragen gebraucht | Ohne Ansage gilt der zweite Treffer, und es trinkt, wer am wenigsten hatte |
| 9 | Ein dritter Bonus kostete Schlucke und Risiko, ohne zu wirken | Er verfällt samt Schlucken und Risiko |
| 9 | Normale Kämpfe brachten nichts ein, Fliehen war mindestens so gut wie Kämpfen | Wer ein normales Monster besiegt, würfelt Beute |
| 9 | Unklar: Besen bei 10+, Inhalt von Huldas Hinweis, Proben eines Kundschafters, der Geist ist | Alle drei geregelt |
| 10 | Nach dem Chatwechsel fehlten Spiellänge, offene Effekte, genutzte Schwäche und verbrauchte Heiltränke | Der Status ist so vollständig, dass ein neuer Chat damit weiterspielt, nach einem Absturz reicht der letzte Block |
| 10 | Kommen, Gehen und Klopausen waren nicht geregelt | Eigene Regel, auch für Gegner-LP und Schluck-Konto |
| 10 | Freie Ideen wie den Diebstahl bei der Händlerin regelte keine Tabelle, die Spielleitung hätte Beute erfinden müssen | Eine Probe pro Held und Szene mit festen Folgen, Angriffe auf Mitspieler kosten 1 Schluck |
| 10 | Diktat: fehlende Farben, „35“ statt drei und fünf, nur die Summe, Kalle neben Ralle | Für alle vier Fälle gibt es eine feste Regel |
| 10 | Rechenfehler der Spielleitung | Korrektur in einem Satz, Getrunkenes bleibt getrunken |
| 11 | Die alte Simulation kannte fast keine Klassenfähigkeiten, keine Trophäen und keine Sonderregeln. Genauer gerechnet verlor eine Vierergruppe nur 7 statt 14 % der Finals, eine Sechsergruppe nur 3 % | Erzschurke mit Abwehr 4 und neuer LP-Tabelle, die Zusatzregel für große Gruppen entfällt |
| 11 | Brutus war gut dreimal so gefährlich wie die übrigen Erzschurken, der Oberkellner der harmloseste Akt-Boss | Brutus Schaden 4 und Schwäche ab 7, Oberkellner Schaden 4 |
| 11 | Die Freundes-Probe war eine Falle: Gruppen, die sie nutzten, verloren öfter | Abwehr zählt dabei nicht, bei 10+ verliert der Schurke 5 LP |
| 11 | Der Kaktus war ein Schlupfloch: Wer in Runde 1 nichts tat, verlor nichts | Er steht im Weg, bis er fällt |
| 11 | Das dritte Beweisstück hatte keine Wirkung | Es kostet den Erzschurken 2 LP |
| 12 | Die Helden wuchsen schneller als ihre Gegner: In Akt 3 schlug kaum noch ein Wurf fehl, mehr Schaden half dagegen nicht | Die Abwehr wächst mit, normale Monster 1, 2, 3 und Akt-Bosse 2, 2, 3. Der Schaden steigt dafür ab Akt 2 nur noch um 1 |
| 12 | Zwei ganze Akte blieben ohne Kampf, bei drei Szenen passiert das in jedem dritten Akt | Fehlt bis dahin ein Kampf, ist die letzte normale Szene einer |
| 12 | Bis zu 13 Schlucke auf einmal nach einem Patzer | Höchstens 8 pro Anweisung |
| 12 | Räume und Beute wiederholten sich, auch direkt hintereinander | Beute rückt auf Gegenstände, die noch niemand hat. Sind alle Einträge benutzt, sind alle wieder frei |
| 12 | Unklar: spätester Zeitpunkt der Enthüllung und wer die Fallgrube bewertet | Spätestens beim Akt-Boss, bewertet wird von dem, der hineinfällt |

## Runden 5 bis 8, Korrekturschleifen

Jede Runde hatte einen eigenen Schwerpunkt, die Befunde flossen vor der nächsten Runde in den Prompt.

| Runde | Schwerpunkt | Lauf | Ergebnis |
| --- | --- | --- | --- |
| 5 | Kaltstart: Probe nur nach dem gekürzten Prompt, gezielt auf ungespielte Ereignisse, Händler, das Türrätsel und den Schluckauf | Lauf 10, drei Helden | Sieg im Finale in Runde 6, zwei Helden gefallen |
| 6 | Zeit- und Trinksteuerung über ganze Abende | Lauf 11: Rast-Entscheidungen eines Abends normal, dazu je 50.000 simulierte Abende pro Länge | Die Durststufe hält die meisten Abende im Zielkorridor |
| 7 | Sechs Helden mit Schattenfürst und voller Tischregel-Last | Lauf 12, Akt 3 und Finale | Akt-Boss und Finale in je zwei Runden gewonnen |
| 8 | Regelanwälte: Die Gruppe sucht gezielt Schlupflöcher | Lauf 13, vier Helden | fünf Schlupflöcher gefunden |

## Befunde Runden 5 bis 8

| Runde | Befund | Änderung im Prompt |
| --- | --- | --- |
| 5 | Der Platztausch in Wolkenkuckucksheim brachte die Kundschafter-Reihenfolge durcheinander, zu dritt wäre ein Spieler nie drangekommen | Der Kundschafter wechselt in der ursprünglichen Reihenfolge |
| 5 | Schluckauf: unklar, ob ein Gegner nach dem tödlichen Treffer noch LP zurückbekommt | Nur, wenn er danach noch steht |
| 5 | Sonst hielt der gekürzte Prompt: Keine Regel fehlte, die Spielleitung musste nichts raten | – |
| 6 | Die Szenenanpassung an der Rast hatte keinen Maßstab | Nach Akt 1 ein Drittel, nach Akt 2 zwei Drittel der geplanten Dauer, eine Viertelstunde Spielraum, mindestens eine Szene pro Akt |
| 6 | Unklar, ob die Durststufe pro Schluck oder pro Anweisung gilt und ob sie im Finale weiterläuft | Pro Eintrag in der TRINKEN-Zeile, gültig bis zur nächsten Rast |
| 6 | Unklar, wie Durststufe und Ausgleich zusammenwirken und wann der Ausgleich endet | Im Ausgleich gilt keine Durststufe, er endet, sobald jemand höchstens 15 über dem Schnitt liegt |
| 7 | In Akt 3 und im Finale galten bis zu sechs Tischregeln gleichzeitig, Mahnhildes „Ich beantrage …“ widersprach dem Fluch „kein ich“ | Vor dem Finale enden alle Tischflüche |
| 7 | Die Spieler sahen aktive Tischregeln nur im Statusblock | Die Spielleitung nennt sie zu Beginn jeder Szene in einem Satz |
| 7 | Sechs Helden gewannen das Finale in zwei Runden, große Gruppen verloren laut Simulation nur 6 bis 7 % der Finals | Ab fünf Spielern macht der Erzschurke 1 Schaden mehr |
| 8 | Fliehen und Verhandeln gingen auch gegen Akt-Bosse und den Erzschurken, die Folgen waren nicht geregelt | Nur gegen normale Monster, der Kampf endet dann ohne Beute |
| 8 | Flüssiges Mana durfte jeden Würfel neu werfen lassen, auch einen Kundschafter-Wurf | Nur Würfel einer Probe |
| 8 | Eine Gruppe, die jede Handlung ausschmückt, hätte fast immer +1 für eine gute Idee bekommen | Höchstens einmal pro Kampfrunde |
| 8 | Der Taktstock ließ den Träger bestimmen, wer als Nächster würfelt, so hätte jemand zweimal pro Runde handeln können | Er gibt einem anderen Helden +1 |
| 8 | Unklar, ob Helfen die eigene Aktion kostet | Nein |

## Ergebnis Runde 4, Spielleitung und letzte Erzschurken

Lauf 8 spielte die Probe mit fünf Helden ganz aus Sicht der KI-Spielleitung: Start, Statusblöcke, Abbruch und Spielende. Über das Sessionprotokoll galten alle Einträge aus Lauf 1 bis 7 als benutzt, so rückten die Würfe auf bisher ungespielte Einträge. Lauf 9 testete die beiden letzten ungespielten Erzschurken in einem Finale wie nach einem ganzen Abend.

|  | Lauf 8 | Lauf 9 |
| --- | --- | --- |
| Format | Probe, fünf Helden, mit Schattenfürst | zwei Finals nach einem ganzen Abend, vier Helden |
| Helden im Uhrzeigersinn | Anna (Steuerprüferin), Ben (Bierbarde), Cem (Schwafelmagier), Dani (Raufbold), Eli (Langfinger) | Gina (Raufbold), Moritz (Bierbarde), Sven (Steuerprüfer), Tilda (Schaumpriesterin) |
| Erstmals im Spiel | Mahnhilde, Mutter im Schlepptau, Steuerformulare, Macke „rückwärts“ | Brutus, Gernot, Heuschnupfen |
| Ergebnis | Sieg in Runde 3, niemand gefallen | zweimal Sieg in Runde 3, niemand gefallen |
| Schwerpunkt | Abläufe der Spielleitung | Beweisstücke im vollen Spiel |

Die Macke „rückwärts“ verwandelte dreimal 6-6 in einen Patzer und machte einen leichten Kampf hart, Heuschnupfen half den Helden spürbar. Beides bleibt so, es sorgt für Abwechslung.

## Befunde Runde 4

Die meisten Befunde kamen aus der Sicht der Spielleitung. Alle sind im Prompt behoben, danach wurden Teil A und B gekürzt: von rund 3.400 auf 2.400 Wörter, ohne Regel zu verlieren.

| Befund | Änderung im Prompt |
| --- | --- |
| Das Diktat-Format stand nur in Teil B, den die Spieler nicht lesen | Steht jetzt in Teil A, mit dem Hinweis, dass eine ganze Kampfrunde in eine Nachricht passt |
| Der Start fragte nicht nach dem ersten Kundschafter, ein Fortsetzungsblock war beim Neustart nicht vorgesehen | Beides ergänzt |
| Der Statusblock führte weder benutzte Tabelleneinträge noch den verdeckten Erzschurken, Fortsetzung und Protokoll brauchen beides. Zugleich steht er sichtbar auf dem Bildschirm | Beides als Nummern, der Block verrät nichts Geheimes |
| Die Kopfzeile kannte keinen Prolog, keine Rast und kein Finale | Ergänzt |
| Wer das Finale beginnt, war nur nach Akt 3 geregelt | Gilt für jedes Finale |
| Betriebsprüfung: „der nächste Angriff darauf“ war mehrdeutig | „gegen ihn“ |
| Steuerformulare und Mahnhilde: Die Schwäche wirkte bei jedem Angriff des Steuerprüfers, gegen die Regel „einmal pro Kampf“, und ohne Steuerprüfer gar nicht | Schwäche für alle per Grips-Probe, ein Steuerprüfer braucht keine Probe |
| Mutter im Schlepptau: unklar, ob das Kompliment eine Aktion kostet | Keine Aktion, aber jedes Kompliment nur einmal |
| Gernots Flüsterpflicht hätte das Diktat gestört | Ins Gerät darf man normal sprechen |
| Brutus’ Spiegel: unklar, woher ohne Taschenspiegel | Notfalls ein blankes Schild oder Tablett |
| Drei Beweisstücke strichen im vollen Spiel alle Spezialregeln und die zweite Phase, vom Erzschurken blieb kaum Charakter | Eine Spezialregel bleibt immer |
| Teil A und B wiederholten sich oft, der Tabellenplan stand im Prompt | Prompt gekürzt, Tabellenplan im Arbeitsstand |

## Ergebnis Runde 3, Zwischenfälle und ganze Abende

In Lauf 5 und 6 stand in jeder normalen Szene zusätzlich eine Katastrophe oder ein Glücksfall, so kam jeder der zwölf Einträge genau einmal vor. Alles andere bestimmten die Würfel. Lauf 7 ist ein Stresstest: drei angeschlagene Helden gegen Hugo, den härtesten Akt-Boss, damit Keller und Wunderschaum ausgelöst werden.

|  | Lauf 5 | Lauf 6 | Lauf 7 |
| --- | --- | --- | --- |
| Format | kurz, vier Helden, ohne Schattenfürst | kurz, drei Helden, mit Schattenfürst | ein Bosskampf, drei Helden, mit Schattenfürst |
| Helden im Uhrzeigersinn | Lotte (Langfinger), Hannes (Schaumpriester), Bruno (Raufbold), Mila (Schwafelmagierin) | Jo (Raufbold), Pia (Langfinger), Udo (Schaumpriester) | Vera (Schwafelmagierin), Kurt (Schaumpriester), Rosi (Bierbardin) |
| Eingestreut | Fee, Einsturz, Zauber, Wanderzirkus, Freibier, Körpertausch | Grußkarte, Huldas Paket, Dunkelheit, Heldengilde, Sternschnuppe, Abkürzung | Einsturz vor dem Kampf |
| Akt-Bosse | Hugo, Glibberich, Bärbel | Orchester, Tante Agathe, Oberkellner | Hugo |
| Finale | Sockrates, Sieg in Runde 4 | Pumpernickel, Sieg in Runde 4 | – |
| Gefallene Helden | keine, im Finale standen alle vier bei 2 bis 3 LP | Pia in Akt 2 | alle drei, Keller, Neustart gewonnen |
| Tischflüche | einer, zwei Szenen lang | keiner | fünf Fluchwürfe nachgestellt |
| Wunderschaum | nie gebraucht | aufgespart, nie gebraucht | einmal |
| Zechprellerei | dreimal | zweimal | – |
| Schlucke pro Person, ohne Austrinken | 101 bis 119, Schnitt 109 | 104 bis 132, Schnitt 119 | – |

Beide ganzen Abende endeten mit einem Sieg, wurden aber erst im Finale eng, weil es nach Akt 3 keine Rast gibt. In Lauf 5 stand die ganze Gruppe in Runde 3 bei 2 bis 3 LP, in Lauf 6 rettete ein Einspringen des Raufbolds den Priester. Die Schlucke landen bei der Länge kurz im Zielkorridor, mit Schattenfürst am oberen Rand.

## Befunde Runde 3

Der wichtigste Befund kam aus dem ganzen Abend: Mit jedem Aufstieg wurden die Akte leichter, in Akt 3 fiel kaum noch jemand. Die übrigen Befunde kamen aus den drei Läufen, alle sind im Prompt behoben.

| Befund | Änderung im Prompt |
| --- | --- |
| Akt 2 und 3 wurden mit jedem Aufstieg leichter, laut Simulation endete Akt 3 nur in 4 % der Abende mit einem gefallenen Helden | Gegner wachsen mit: in Akt 2 1 Schaden mehr, in Akt 3 2 mehr, der Erzschurke bleibt gleich |
| Wunderschaum pro Akt war die stärkste Fähigkeit, eine Vierergruppe mit Priester verlor 13 statt 21 % der Finals | Einmal pro Abend statt pro Akt |
| Nach Akt 3 gibt es keine Rast, Lauf 5 ging mit 5 bis 6 LP ins Finale | Bleibt so, mit Rast verlöre eine Vierergruppe nur 2 % der Finals. Steht jetzt ausdrücklich im Prompt, ebenso wer das Finale beginnt |
| Unklar, ob Mut antrinken, Heiltrank und Prost als Trinkanweisung zählen, etwa im Spiegelsaal, bei der Zechprellerei oder der Durststufe | Nur verlangte Schlucke sind Trinkanweisungen, freiwillige Schlucke und Prost-Momente nicht |
| Der Zauber blieb folgenlos, weil die Gruppe sofort zurücktauschen durfte | Zurücktauschen erst an der nächsten Rast |
| Unklar, ob Trophäen Gegenstände sind | Sie zählen als Gegenstände |
| Der Wanderzirkus hätte den Akt-Boss übersprungen | Es entfällt nur eine normale Szene |
| Dunkelheit vor einem Akt-Boss machte eine Gruppenniederlage zehnmal so wahrscheinlich | Gilt nur in der nächsten normalen Szene des Akts |
| Körpertausch: unklar, was mit Gegenständen und verbrauchten Fähigkeiten passiert | Gegenstände bleiben, Verbrauchtes bleibt verbraucht |
| Ein Raufbold-Geist hätte mit „Ich trink für dich“ jeden Schaden geschluckt, Heilung hätte Geister zurückgeholt | Geister nutzen keine Fähigkeiten und Gegenstände, Heilung wirkt bei ihnen nicht |
| Keller: unklar, ob Heiltrank und Fähigkeiten nach dem Neustart wieder gelten und was außerhalb von Kämpfen passiert | Es bleibt dieselbe Szene; außerhalb von Kämpfen geht es mit der nächsten Szene weiter |
| Unklar, ob Geister Schattenfürst sein dürfen | Ja |
| Fluch „rechte Hand“ und der Zahnstocher ergaben eine Endlosschleife aus Strafschlucken | Fluch-Schlucke lösen keinen neuen Verstoß aus |
| Die Flüche „ich“ und „Monster“ trafen auch den, der vorliest, und jeder Verstoß hätte das Spiel unterbrochen | Vorlesen zählt nie, die Spielleitung meidet Fluchwörter, Fluch-Schlucke werden am Szenenende gesammelt gemeldet |
| Fluch „echter Name“ ist wirkungslos, wenn Helden wie ihre Spieler heißen | Dann gilt der nächste freie Fluch |
| Abwesenheitsnotiz: unklar, ob der Kaktus Schaden macht und wohin überzählige Treffer gehen | Kaktus mit 3 LP und den Werten des Schurken, überzählige Treffer verfallen |
| Unklar, ob Beweisstücke auch die Schurkenmacke streichen | Die Macke bleibt immer |
| Das Sessionprotokoll verlangte noch Neuwürfe | Auch dort gilt der nächste freie Eintrag |
| Sternschnuppe, Fähigkeiten und Entlarven beim Kostüm ohne klare Regel | Nur eigene Proben; Fähigkeiten kosten keine Aktion; Entlarven kostet sie wie eine Schwäche |

## Ergebnis Runde 2, neue Werte

Beide Läufe endeten mit einem Sieg, aber knapp: In Lauf 4 fielen zwei Helden, in Lauf 3 standen am Ende zwei Helden bei 3 LP. Mut angetrunken wurde fast vor jedem Bosswurf, entsprechend stiegen die Schlucke.

|  | Lauf 3, ohne Schattenfürst | Lauf 4, mit Schattenfürst |
| --- | --- | --- |
| Helden im Uhrzeigersinn | Kiko (Langfinger), Nora (Bierbardin), Ruth (Schaumpriesterin) | Anton (Steuerprüfer), Bea (Langfinger), Carl (Schwafelmagier), Dora (Steuerprüferin), Emil (Langfinger), Fritzi (Schaumpriesterin), Klassen ausgewürfelt |
| Auftrag und Erzschurke | Das Bier schmeckt nach Kamillentee; Doktor Pumpernickel mit Hofdichter | Die Drachen streiken; Sockrates, der eigentlich nur Freunde sucht |
| Gebiet | Tratschwald von Unterholzhausen | Sumpf der verlorenen Pantoffeln |
| Szenen | Händlerin Ulla Unfug; Madame Orakula | Rätsel des Geisterwirts, gelöst; Briefkasten, verliebt in den Kundschafter (Kampf) |
| Akt-Boss | Bärbel Blitzeis, 3 Runden | Bärbel Blitzeis, 3 Runden, Anton fällt |
| Finale | Sieg nach 4 Runden | Sieg in Runde 3, Fritzi fällt |
| Kampfwürfe | 18 | 35 |
| Schlucke pro Person, ohne Austrinken | 35 bis 44, Schnitt 40 | 38 bis 69, Schnitt 51 |
| Niedrigste LP | Kiko und Nora mit 3 | Dora mit 1, zweimal |
| Gefallene Helden | keine | Anton im Akt, Fritzi im Finale |

Lauf 4 zeigt, wie viel getrunken wird, wenn sechs Spieler, Schattenfürst und Mut antrinken zusammenkommen. Im vollen Spiel gleichen Durststufe und Ausgleich das aus, in der Probe zählt die Spielleitung nur mit.

## Befunde Runde 2

Der wichtigste Befund kam aus der Simulation: Mut antrinken, Helfen und Heiltrank machten das Spiel mit den alten Werten fast risikolos. Die übrigen Befunde kamen aus den beiden Läufen, alle sind im Prompt behoben.

| Befund | Änderung im Prompt |
| --- | --- |
| Mit Mut, Helfen und Heiltrank gelangen rund drei von vier Würfen, Helden fielen kaum | Gegner haben Abwehr (Monster 1, Akt-Bosse 2, Erzschurken 3), normale Monster und Erzschurken machen 1 Schaden mehr, Erzschurken-LP mit dreifacher statt vierfacher Spielerzahl |
| Drei Beweisstücke hätten im vollen Spiel bis zu 9 LP abgezogen, das Finale wäre wieder zu leicht geworden | Beweisstücke streichen nur noch eine Spezialregel oder die zweite Phase |
| Unklar, ob das Mutmachwasser vor oder nach dem Wurf wirkt | Auch nach dem Wurf |
| Neuwürfe bei doppelten Einträgen kosteten bei sechs Spielern über 20 Würfe | Statt neu zu würfeln gilt der nächste freie Eintrag |
| Die Schwäche des Briefkastens (+2 auf den nächsten Charme-Wurf) lohnte die Aktion nicht | Der Liebesbrief kostet ihn 4 LP |
| Die Freundes-Probe war nicht nutzbar, weil die Helfer schon gehandelt hatten | Sie wird zu Beginn einer Runde angesagt |
| Unklar, ob der verliebte Gegner dem Kundschafter bei 7–9 schadet | Keine Würfe des Kundschafters kosten Schaden |
| Orakula würfelt den Akt-Boss vorab, die Wurfübersicht kannte das nicht | Akt-Boss am Aktende nur, falls noch nicht erwürfelt |
| Unklar, ob das Gewitter auch Geister trifft | Geister erleiden keinen Schaden mehr |
| Geister hatten im Finale mit einer Spuk-Hilfe pro Szene kaum etwas zu tun | Spuk-Hilfe einmal pro Kampfrunde |
| Keller-Regel: unklar, was mit dem laufenden Kampf passiert | Er beginnt von vorn, der Akt-Boss erhält +2 LP |
| Helfen: unklar, ob der Helfer auch bei 7–9 mitzahlt | Nur bei einem Fehlschlag, dann aber mit vollem Schaden |

## Ergebnis Runde 1, alte Werte

Beide Läufe liefen mit den Gegnerwerten vor der Änderung. Der Schattenfürst kam sechsmal zum Einsatz und brachte rund 6 Schlucke pro Person sowie viermal 1 Schaden extra.

|  | Lauf 1, mit Schattenfürst | Lauf 2, ohne Schattenfürst |
| --- | --- | --- |
| Helden im Uhrzeigersinn | Bodo (Raufbold), Mira (Schwafelmagierin), Lenz (Bierbarde), Gerda (Steuerprüferin) | Fips (Langfinger), Ole (Schaumpriester), Tara (Raufbold), Wenzel (Schwafelmagier) |
| Auftrag und Erzschurke | Der Mond ist verschwunden; Sockrates, der eigentlich nur Freunde sucht | Der Zapfhahn ist gestohlen; Graf Pfandolf mit Lampenfieber |
| Gebiet | Bad Kopfweh | Sumpf der verlorenen Pantoffeln |
| Szenen | Hofnarr des Grauens, Pazifist (Kampf); Schlafgas (Falle) | Troll mit Brückenzoll (Ereignis); Wollmäuse in Elternzeit (Kampf) |
| Akt-Boss | Oberkellner der Unterwelt, 2 Runden | Tante Agathe, gut 1 Runde |
| Finale | Sieg nach 3 Runden | Sieg nach 3 Runden |
| Kampfwürfe | 19 | 26 |
| Schlucke pro Person, ohne Austrinken | 27 bis 32, Schnitt 29 | 18 bis 24, Schnitt 20 |
| Davon durch den Schattenfürsten | 24 insgesamt, rund 6 pro Person | – |
| Niedrigste LP | Gerda mit 4 von 8, ohne Bodos Einspringen 1 | Fips mit 5 von 8 |
| Gefallene Helden | keine | keine |

Mut antrinken und den Heiltrank hat in beiden Läufen niemand gebraucht. Am echten Tisch dürfte beides öfter vorkommen.

## Befunde Runde 1

Alle Befunde sind im Prompt behoben. Die meisten waren Stellen, an denen eine KI-Spielleitung hätte raten müssen.

| Befund im Spiel | Änderung im Prompt |
| --- | --- |
| Startausrüstung bei sechs Einträgen oft doppelt, in Lauf 1 dreimal die Brille | Ein Gegenstand, den schon jemand hat, wird neu gewürfelt |
| Derselbe Ort zweimal hintereinander | Ort, Gegner, Ereignis, Falle, Rätsel, NPC, Gebiet und Akt-Boss kommen pro Abend nur einmal vor |
| Schwächen ohne Grenze: Der Oberkellner wäre mit vier Gegenständen in einer Runde gefallen | Jede Schwäche wirkt einmal pro Kampf und kostet die Aktion, Bärbels „einmal pro Spieler“ gestrichen |
| Unklar, wie eine Schwäche-Probe bei 7–9 oder 6− wirkt | Sie zählt als Angriff, die Schwäche wirkt statt der Treffer, Schaden wie immer |
| Unklar, ob der tödliche Treffer bei 7–9 noch Schaden kostet | Der letzte Treffer ist sauber |
| Unklar, ob Pasch-Regeln auch bei Kundschafter-Würfen gelten | Sonderwürfe gelten nur bei Proben |
| Unklar, ob der Stadtzoll auch beim Akt-Boss greift | Der Akt-Boss ist eine eigene Szene |
| Unklar, ob die zweite Phase die erste ersetzt | Sie gilt zusätzlich, außer der Eintrag sagt etwas anderes |
| Halbe LP bei ungeraden Werten | Halbe Werte werden abgerundet |
| Freundes-Probe der Schurkenmacke unklar | Ein Held würfelt, bis zu zwei helfen, alle verbrauchen ihre Aktion |
| „Linker Nachbar“ nicht festgelegt | Linker Nachbar ist der Nächste im Uhrzeigersinn |
| Tauschen von Gegenständen nicht geregelt | Außerhalb von Kämpfen frei |
| Madame Orakula sollte die Schwäche eines noch nicht erwürfelten Akt-Bosses verraten | Der Akt-Boss wird sofort erwürfelt |
| Die Frage an den Schattenfürsten vor jedem Wurf bremst | Er meldet sich selbst |
| Statusblock nach jedem Wurf zu lang | Nur nach jeder Szene und Kampfrunde, dazwischen eine Zeile |
| Offen, welche Rätselantworten zählen | Sinngemäß richtige Antworten zählen |

## Balance der Kämpfe

Typische Gruppen verlieren etwa jedes vierte Finale. Am stärksten zählt, wie aufmerksam sie spielen und ob sie sich etwas für die letzte Phase aufsparen.

| Gruppe | Finale verloren in der Probe, 3 / 4 / 5 / 6 Spieler | Finale verloren am normalen Abend, 3 / 4 / 5 / 6 Spieler |
| --- | --- | --- |
| sehr aufmerksam, nutzt jeden Vorteil sofort | 12 / 10 / 17 / 14 % | 19 / 15 / 20 / 16 % |
| aufmerksam | 19 / 18 / 28 / 25 % | 25 / 20 / 26 / 21 % |
| aufmerksam und taktisch, spart alles für die letzte Phase | 11 / 9 / 13 / 10 % | 17 / 12 / 15 / 12 % |
| durchschnittlich | 23 / 21 / 32 / 28 % | 28 / 23 / 28 / 23 % |
| vergesslich, spielt ohne Absprachen | 42 / 39 / 50 / 47 % | 45 / 40 / 47 / 44 % |

Grundlage sind je 30.000 simulierte Abende, mit einem Fläschchen Mutmachwasser pro Abend. Wer jeden Vorteil nutzt und zugleich alles für die letzte Phase aufspart, verliert nur 3 bis 10 %, das dürfte am Kneipentisch kaum jemand durchhalten. Kurze und lange Abende weichen von normalen um höchstens einen Punkt ab. Die ältere, getrennt geschriebene Simulation kommt ohne die Fläschchen-Regel auf 26 bis 33 % in der Probe und 23 bis 32 % an ganzen Abenden. Bei aufmerksamen Gruppen fällt in 65 bis 99 % der Finals mindestens ein Held, ein Finale dauert im Schnitt sechs bis acht Runden. Ganze Abende ohne gefallenen Helden kommen in höchstens 6 % vor, in der Probe in 3 bis 21 %. Getrunken werden im Schnitt 54 bis 58 Schlucke in der Probe, 109 bis 114 an kurzen, 113 bis 118 an normalen und 119 bis 123 an langen Abenden, ohne Schattenfürst. Was am Tisch passiert, ist grob geschätzt, alle Zahlen sind Richtwerte.

### Stellschrauben für die Kalibrierung

Die Werte gelten für aufmerksame und durchschnittliche Gruppen, in der Probe und am normalen Abend. Am empfindlichsten ist die Abwehr: Vergisst die Spielleitung sie, wird das Spiel schnell zu leicht.

| Einstellung | Finale verloren |
| --- | --- |
| aktuelle Regeln | 18 bis 32 % |
| Phasenwechsel mit 1 statt 2 LP pro fittem Helden | 5 bis 16 % |
| Phasenwechsel mit 3 LP pro fittem Helden | 31 bis 48 %, taktische Gruppen 19 bis 27 % |
| Erzschurke mit einer Phase weniger | 2 bis 10 % |
| Erzschurke mit einer Phase mehr | 48 bis 66 % |
| Abwehr in jedem zehnten Wurf vergessen | 11 bis 20 % |
| Abwehr in jedem fünften Wurf vergessen | 6 bis 14 % |
| Abwehr in jedem zweiten Wurf vergessen | höchstens 3 % |

## Nicht getestet

Gemini und ChatGPT haben noch keinen Lauf geleitet, und die Länge Lang hat noch niemand gespielt. Auch die Runde spielte in den Läufen immer ein Claude. Vom ersten echten Spiel liegt nur die Rückmeldung vor, nicht der Chat. Offen bleibt alles, was einen echten Tisch braucht: Mitmach-Aufgaben, Diktat im Lärm, Dauer und Trinkmenge. Die Tischflüche 3 und 4 sind nur am Text geprüft.

## Spielverlauf Lauf 1, mit Schattenfürst

Erster Kundschafter war Bodo. Die Zahlen in Klammern sind die Ergebnisse nach Attribut und Boni.

1. Prolog: Auftrag 3, der Mond ist verschwunden. Erzschurke 5, Sockrates, mit der Macke „sucht eigentlich nur Freunde“. Bei der Startausrüstung fiel dreimal die Brille, nach Neuwürfen und Tausch hatte Bodo das Stuhlbein, Mira die Brille, Lenz die Pantoffeln und Gerda den Taschenspiegel.
2. Gebiet: Bad Kopfweh, Charme +1 und Stadtzoll für den Kundschafter.
3. Szene 1, Kundschafterin Mira: Brücke der Peinlichkeit, Kampf gegen den Hofnarren des Grauens, der eigentlich Pazifist ist (6 LP). Lenz lacht über den Flachwitz. Mira kommt auf 8, wirft mit Flüssigem Mana neu und landet bei 12, Schattenfürst Lenz zahlt doppelt. Lenz (11) und Gerda (9) treffen, Bodo (7) erledigt den Narren in der ersten Runde.
4. Szene 2, Kundschafter Lenz: Die Brücke fiel ein zweites Mal, neu gewürfelt: Wartehalle. Falle Schlafgas, drei Helden gähnen und haben −1.
5. Akt-Boss, Kundschafterin Gerda: Oberkellner der Unterwelt (12 LP). Gerda nutzt die Betriebsprüfung und gibt den Taschenspiegel als Trinkgeld (−4 LP). Lenz würfelt 6-6. Mira beendet den Kampf in Runde 2 mit einem Pasch, die Gruppe nimmt das Tablett.
6. Rast: Bodo, Lenz und Gerda lernen Stufe 2, Mira nimmt +2 max. LP.
7. Finale: Sockrates (15 LP), das Beweisstück streicht die Paarbildung. Gerda zieht mit der Nachzahlung 2 LP ab, Lenz nutzt die Schwäche Mitgefühl (−3 LP). In Runde 3 würfelt Gerda einen Fehlschlag, Bodo springt mit „Ich trink für dich“ ein, und seine Kneipenschlägerei erledigt Sockrates.

## Spielverlauf Lauf 2, ohne Schattenfürst

Erster Kundschafter war Fips.

1. Prolog: Auftrag 4, der Zapfhahn der Taverne ist gestohlen. Erzschurke 1, Graf Pfandolf, mit Lampenfieber. Startausrüstung mit zwei Neuwürfen, danach getauscht: Fips die Pantoffeln, Ole die Brille, Tara das Stuhlbein, Wenzel das Mutmachwasser.
2. Gebiet: Sumpf der verlorenen Pantoffeln, Geschick −1.
3. Szene 1, Kundschafter Ole: Thronsaal ohne Thron, Ereignis Troll mit Brückenzoll. Ole würfelt mit Brille und Wenzels Hilfe 13, der Troll zahlt Zoll: eine zweite Brille für Wenzel.
4. Szene 2, Kundschafterin Tara: Spiegelsaal, Kampf gegen Wollmäuse in Elternzeit (6 LP). Taras Besen-Angriff trifft doppelt, aber zwei Fehlschläge und zwei Pasch lassen das Rudel auf 8 LP wachsen. Der Spiegelsaal verdoppelt jede Trinkanweisung. Nach drei Runden besiegt.
5. Akt-Boss, Kundschafter Wenzel: Tante Agathe (11 LP). Wenzel trifft die Schwäche Feuer mit 5-5 und halbiert sie, Ole würfelt 6-6. Nach gut einer Runde besiegt, die Gruppe nimmt den Schal.
6. Rast: Fips, Ole, Tara und Wenzel lernen Stufe 2.
7. Finale: Graf Pfandolf (17 LP), das Beweisstück streicht den Fledermausschwarm. Die Gruppe applaudiert seinem Monolog. Wenzel und Fips würfeln in Runde 1 je 6-6, Ole patzt. Ab Runde 2 zählt nur, wer „Prost!“ ruft. Ole heilt Fips mit dem Schaumsegen, Tara gewinnt in Runde 3.

## Spielverlauf Lauf 3, drei Helden ohne Schattenfürst

Erster Kundschafter war Kiko. Die Gruppe hat sich vor fast jedem Bosswurf Mut angetrunken.

1. Prolog: Auftrag 1, das Bier schmeckt nach Kamillentee. Erzschurke 6, Doktor Pumpernickel, mit eigenem Hofdichter. Startausrüstung: Kiko das Mutmachwasser, Nora den Taschenspiegel, Ruth nach vier Neuwürfen die Brille.
2. Gebiet: Tratschwald, jede Szene beginnt mit einer Grips-Probe des Kundschafters.
3. Szene 1, Kundschafterin Nora: Großküche, Händlerin Ulla Unfug. Die Gruppe teilt sich 5 Schlucke und bekommt ein Stuhlbein.
4. Szene 2, Kundschafterin Ruth: Ruth verpatzt die Waldprobe, alle trinken. Im Thronsaal verkauft Madame Orakula für 3 Schlucke den Akt-Boss samt Schwäche: Bärbel Blitzeis, Urlaubsgeschichten.
5. Akt-Boss, Kundschafter Kiko: Bärbel (12 LP, Abwehr 2). Kiko erzählt von seinem schönsten Urlaub (−3 LP). In Runde 3 rettet er einen Fehlschlag mit dem Mutmachwasser, sonst hätten er und seine Helferin Nora je 4 Schaden genommen. Nora gewinnt, die Gruppe nimmt den Regenschirm.
6. Rast: Kiko +1 Geschick, Nora +1 Charme, Ruth lernt Stufe 2.
7. Finale: Pumpernickel (14 LP, Abwehr 3), das Beweisstück streicht die Restrukturierung. Wegen der Synergien hilft niemand. Nora trifft die Schwäche (−4 LP) und leitet mit der Ballade Schlucke an Kiko um. Kiko und Nora sinken auf 3 LP, Nora nimmt den Heiltrank und gewinnt in Runde 4.

## Spielverlauf Lauf 4, sechs Helden mit Schattenfürst

Die Klassen sind ausgewürfelt, deshalb gibt es zwei Steuerprüfer und zwei Langfinger. Erster Kundschafter war Anton.

1. Prolog: Auftrag 6, die Drachen streiken. Erzschurke 5, Sockrates, der eigentlich nur Freunde sucht. Bei der Startausrüstung waren für die letzten Helden kaum noch Gegenstände frei, mit Neuwürfen hätte allein das über 20 Würfe gebraucht.
2. Gebiet: Sumpf der verlorenen Pantoffeln, Bea und Dora sitzen in Socken und sind ausgenommen.
3. Szene 1, Kundschafterin Bea: Brücke der Peinlichkeit, Rätsel des Geisterwirts, in der Zeit gelöst.
4. Szene 2, Kundschafter Carl: Abstellkammer der Götter, der Briefkasten (13 LP) ist in Carl verliebt. Beide Steuerprüfer nutzen die Betriebsprüfung, Bea schreibt einen Liebesbrief, Dora gewinnt in Runde 2.
5. Akt-Boss, Kundschafterin Dora: Bärbel Blitzeis (21 LP). Sumpf und Nieselregen geben auf Geschick zusammen −2. In Runde 2 würfelt Anton 1-1 in der Gewitterphase und fällt, weil der Pasch zusätzlich den Blitz auslöst. Bea rettet einen Fehlschlag mit dem Mutmachwasser, Fritzi gewinnt in Runde 3.
6. Rast: Auferstehungsrunde für Anton, beide Steuerprüfer lernen die Nachzahlung.
7. Finale: Sockrates (21 LP, Abwehr 3), das Beweisstück streicht die Paarbildung. Zwei Nachzahlungen und Antons 6-6 bringen ihn schon in Runde 1 in die zweite Phase mit Schaden 5. Fritzi fällt, Dora sinkt zweimal auf 1 LP, Emil gewinnt in Runde 3. Die Freundes-Probe ließ sich nicht nutzen, weil die Helfer schon gehandelt hatten.

## Spielverlauf Lauf 5, ganzer Abend mit vier Helden

Länge kurz, ohne Schattenfürst. Erster Kundschafter war Lotte.

1. Prolog: Auftrag 2, das Lachen der Königin ist gestohlen. Erzschurke 5, Sockrates, mit Abwesenheitsnotiz. Startausrüstung: Lotte das Huhn Herbert, Hannes die Brille, Bruno das Stuhlbein, Mila statt eines zweiten Huhns die Pantoffeln.
2. Akt 1, Salzminen. Szene 1: Die Fee schenkt Hannes den Wunderschaum. Im Spiegelsaal kämpft die Gruppe gegen die Rüstung im ersten Lehrjahr, die in Hannes verliebt ist (11 LP). Offen war, ob der Spiegelsaal auch Mut antrinken verdoppelt. Sieg in Runde 3 nach Lottes 6-6.
3. Szene 2: Wartehalle, Einsturz mit −2 LP für alle und Tischfluch 6, niemand sagt mehr „ich“. Bruno fällt halb in die Fallgrube und vergibt vier Sterne.
4. Akt-Boss Hugo (18 LP). Mila rettet einen Fehlschlag mit Flüssigem Mana, Bruno bricht die Höhlenwand auf und halbiert Hugo, Sieg in Runde 2. Lotte wollte die Zechprellerei aufs Sieges-Prost anwenden, das war ungeklärt. Die Gruppe nimmt den Zahnstocher.
5. Rast, Fluch 6 endet. Akt 2, Tratschwald, die Wendung enthüllt Sockrates. Szene 1: Der Zauber schickt alle Gegenstände nach links, der Zahnstocher landet bei Mila. Werwolf Rudi schließt sich für ein Lied an.
6. Szene 2: Händlerin Ulla und der Wanderzirkus. Die nächste Szene wäre der Akt-Boss gewesen.
7. Akt-Boss Glibberich (16 LP, nach Rudis 2 Treffern 14). Lotte schlägt ihm die Krone vom Kopf, Sieg in Runde 2, die Gruppe nimmt die Krone. An der Rast lag die Gruppe 16 Schlucke unter dem Soll, Akt 3 lief mit Durststufe +1.
8. Akt 3, Wolkenkuckucksheim. Szene 1: Freibier und das Picknick der Waldgeister, beides bei vollen LP. Szene 2: Wollmäuse im Kostüm (13 LP), Hannes entlarvt sie, Sieg in Runde 2. Danach der Körpertausch.
9. Akt-Boss Bärbel (15 LP) in getauschten Körpern: Lotte spielt den Schaumpriester, Mila die Langfingerin und nutzt deren Zechprellerei. Bruno im Körper der Schwafelmagierin macht aus einem Patzer mit Flüssigem Mana einen Treffer. Sieg in Runde 3, die Gruppe nimmt den Regenschirm.
10. Finale ohne Rast: Sockrates (15 LP), die drei Beweisstücke streichen beide Spezialregeln und die zweite Phase. In Runde 1 zählt nur der Kaktus. In Runde 3 stehen alle vier bei 2 bis 3 LP, Bruno springt für Mila ein. Mila gewinnt in Runde 4.

## Spielverlauf Lauf 6, ganzer Abend mit drei Helden

Länge kurz, mit Schattenfürst. Erster Kundschafter war Jo. Auftrag, Erzschurke, Gebiete und Akt-Bosse aus Lauf 5 galten als benutzt, damit war auch das Sessionprotokoll im Test.

1. Prolog: Auftrag 3, der Mond ist verschwunden, weil die gewürfelte 2 aus Lauf 5 benutzt war. Erzschurke Doktor Pumpernickel statt Sockrates, mit Lampenfieber. Startausrüstung: Jo das Stuhlbein, Pia den Taschenspiegel, Udo die Pantoffeln.
2. Akt 1, Sumpf. Szene 1: Die Grußkarte des Erzschurken kostet alle 1 LP und gibt ihm im Finale +2 LP. Auf der Brücke der Peinlichkeit klebt das Konfetti an Jo und Udo.
3. Szene 2: Huldas Paket bringt Mutmachwasser und ein zweites Stuhlbein. Der pazifistische Briefkasten fällt in Runde 1, Pia schreibt ihm einen Liebesbrief.
4. Akt-Boss: das Orchester der Verdammten (13 LP). Pia bringt es mit einem anderen Lied aus dem Takt, Udo und sein Helfer Jo nehmen je 3 Schaden, Pia rettet einen Fehlschlag mit dem Mutmachwasser, Jo springt für Udo ein. Sieg in Runde 4. In der zweiten Phase fiel kein Pasch, also auch kein Tischfluch. Die Gruppe nimmt den Taktstock.
5. Rast: Udo lernt den Wunderschaum. Akt 2, Bad Kopfweh, Gegner machen 1 Schaden mehr. Szene 1: Dunkelheit, Pia entschärft die Kitzelplatten.
6. Szene 2 im Dunkeln und im Spiegelsaal: Die Heldengilde prüft alle auf ihr schlechtestes Attribut, alle drei fallen durch, der Spiegelsaal verdoppelt jeden Schluck. Das Rätsel der Sphinx ist gelöst, Beute sind zweite Pantoffeln.
7. Akt-Boss Tante Agathe (12 LP). Pia halbiert sie mit Feuer, die zweite Phase bringt +3 LP und Schaden 5. Pia fällt in Runde 3, Udo spart sich den Wunderschaum, weil die Rast sie ohnehin zurückholt. Sieg in Runde 3, die Gruppe nimmt den Schal.
8. Akt 3, Gebirge der schlecht gelaunten Ziegen, Gegner machen 2 Schaden mehr. Szene 1: Sternschnuppe, dann die Rüstung im Kostüm (12 LP), Udo entlarvt sie. Szene 2: Abkürzung, dann Gerald in Elternzeit, Jo hebt ihn hoch.
9. Akt-Boss: der Oberkellner (13 LP, mit Abkürzung 10). Jo gibt ihm den Taschenspiegel als Trinkgeld, Sieg in Runde 2, die Gruppe nimmt das Tablett.
10. Finale ohne Rast: Pumpernickel (16 LP mit Grußkarte), die Beweisstücke streichen beide Spezialregeln und die zweite Phase, die Gruppe applaudiert dem Monolog. Jo trifft die Schwäche, die einfache Frage (−4 LP). Pia rettet sich mit dem Mutmachwasser vor dem Fall, Jo springt für Udo ein und trifft dabei mit der Kneipenschlägerei. Udo gewinnt in Runde 4.

## Stresstest Lauf 7, Keller und Wunderschaum

Drei Helden kommen nach einem Einsturz angeschlagen zum Akt-Boss Hugo (15 LP). Kurt hat den Wunderschaum von der Fee, der Schattenfürst spielt mit.

1. Rosi fällt in Runde 3, Kurt holt sie mit dem Wunderschaum zurück (4 LP, 6 Schlucke). In Runde 4 fallen Vera und erneut Rosi, in Runde 5 scheitert Kurt allein gegen Hugo mit 4 LP: Die ganze Gruppe ist gefallen.
2. Keller: Alle trinken 3 Schlucke, die LP sind voll, Hugo beginnt mit 17 LP von vorn. Heiltrank, Schaumsegen, Flüssiges Mana und Wunderschaum blieben verbraucht, die Schwäche wäre wieder erlaubt gewesen.
3. Der Neustart wird knapp: Vera und Rosi fallen in Runde 4, Kurt gewinnt in Runde 5 allein, mit der Spuk-Hilfe beider Geister.
4. Danach fünf Fluchwürfe wie in der Crescendo-Phase des Orchesters: Fluch 5, 3, 1, 6 und eine zweite 6, die auf den nächsten freien Fluch 2 rückt. Es gelten immer nur die zwei neuesten.

## Spielverlauf Lauf 8, fünf Helden aus Sicht der Spielleitung

Länge Probe, mit Schattenfürst. Erste Kundschafterin war Anna.

1. Start: Huldas Begrüßung fragte alles ab, außer wer als Erster Kundschafter ist. Das stand nicht in der Anweisung.
2. Prolog: Die gewürfelte 4 rückte auf Auftrag 5, das verschwundene Formularamt. Beim Erzschurken rückte die 5 über 6 und 1 auf Mahnhilde, dazu Mutter im Schlepptau. Startausrüstung: Anna Taschenspiegel, Ben das Huhn Herbert, Cem Mutmachwasser, Dani Stuhlbein, Eli Pantoffeln.
3. Akt 1, Salzminen. Szene 1: Brücke der Peinlichkeit, ein Schatz, die Brille für Cem.
4. Szene 2: Abstellkammer, der Schwarm Steuerformulare (13 LP), der rückwärts kämpft. Dreimal fällt 6-6 und wird zum Patzer. Annas Schwäche „jeder Angriff des Steuerprüfers zählt als 10+“ widersprach der Regel „einmal pro Kampf“. Sieg in Runde 3.
5. Akt-Boss: der Oberkellner (19 LP). Eli gibt ihm die Pantoffeln als Trinkgeld. Anna nutzt die Betriebsprüfung, offen war, ob „der nächste Angriff darauf“ die Schwäche oder den Gegner meint. Sieg in Runde 3, die Gruppe nimmt das Tablett, Mahnhilde wird enthüllt.
6. Rast: Anna lernt die Nachzahlung, Ben den Refrain, Cem das Fremde Mana, Dani nimmt +2 LP, Eli +1 Geschick. Wer das Finale beginnt, war nur für Akt 3 geregelt.
7. Finale: Mahnhilde (19 LP), das Beweisstück streicht den Fristablauf. Jede Runde lenkt ein neues Kompliment die Mutter ab. Nachzahlung und Annas doppelte Treffer drücken Mahnhilde in Runde 1 auf 7 LP. Eli und Dani werden in der zweiten Phase abgelehnt, Dani springt für Ben ein. Anna gewinnt in Runde 3.
8. Statusblöcke, Abbruch und Spielende: Ohne benutzte Tabellennummern und den verdeckten Erzschurken im Status hätten Fortsetzungsblock und Sessionprotokoll Lücken gehabt.

## Spielverlauf Lauf 9, zwei Finaltests nach einem ganzen Abend

Vier Helden kommen wie nach Akt 3 ins Finale: zwei Aufstiege, rund drei Viertel ihrer LP, drei Trophäen. Es gilt schon die neue Regel, dass eine Spezialregel des Erzschurken bleibt.

1. Brutus mit Heuschnupfen (18 LP): Die Beweisstücke streichen Flügelschlag und die zweite Phase, der Wunde Punkt bleibt. Zweimal niest er sich selbst 2 LP weg, einmal fällt am Tisch das Wort „alt“. Gina springt für Tilda ein, Tilda gewinnt in Runde 3.
2. Gernot mit Mutter im Schlepptau (16 LP): Gestrichen werden Skelett-Hausmeister und zweite Phase, die Flüsterpflicht bleibt, offen war nur, ob man auch ins Gerät flüstern muss. Moritz lässt die Gruppe ein Wiegenlied summen, Sven verdreifacht damit seinen nächsten Treffer. Tilda gewinnt in Runde 3.

## Spielverlauf Lauf 10, Kaltstart mit drei Helden

Länge Probe, auf vier Szenen verlängert, die Begegnungsarten gesetzt, alles andere gewürfelt. Fritz (Bierbarde), Greta (Schwafelmagierin), Hanno (Langfinger), ohne Schattenfürst.

1. Prolog: Auftrag 6, die Drachen streiken. Erzschurke Gernot mit eigenem Hofdichter. Akt 1 in Wolkenkuckucksheim: Nach dem zweiten Platztausch wäre Greta zum zweiten Mal Kundschafterin geworden, Hanno nie.
2. Szene 1: Der Bänkelsänger besingt die Taten falsch, Greta trinkt. Szene 2: Bruder Gustav bietet Heilung an, aber alle sind gesund. Szene 3: Die Gruppe löst das Rätsel der Tür und bekommt +1 auf den nächsten Wurf.
3. Szene 4: die Rüstung mit Schluckauf (9 LP). Greta rettet einen Fehlschlag mit dem Mutmachwasser, nachdem Flüssiges Mana nicht half. Fritz beendet den Kampf mit der Würfelsumme 7, offen war, ob der Gegner trotzdem hickst.
4. Akt-Boss Bärbel (12 LP): Hanno erzählt vom Urlaub (−3 LP), Greta würfelt 6-6, Hannos Patzer in der Gewitterphase trifft alle mit dem Blitz. Sieg in Runde 3, Gernot wird enthüllt.
5. Rast: Fritz lernt den Refrain, Greta das Fremde Mana, Hanno nimmt +1 Geschick.
6. Finale: Gernot (13 LP), das Beweisstück streicht den Skelett-Hausmeister. Greta lässt ein Wiegenlied summen und Fritz verdreifacht damit einen Treffer, später rettet Greta Hanno mit dem Fremden Mana. Fritz und Greta fallen, Hanno gewinnt in Runde 6 allein mit zwei Spuk-Hilfen.

## Lauf 11, Rast-Entscheidungen eines Abends normal

Vier Helden, Länge normal, geplant vier Stunden. Durchgespielt wurden die beiden Rasten mit typischen Werten aus der Simulation.

1. Rast 1 nach 1 h 40 min: Ein Drittel wären 80 Minuten gewesen. Woran die Spielleitung „kürzen oder verlängern“ messen soll, stand nicht im Prompt. Nach der neuen Regel hat Akt 2 eine Szene weniger.
2. Schnitt 28 Schlucke bei einem Soll von 35, also Durststufe 0. Bea liegt mit 46 Schlucken 18 über dem Schnitt, ihre Trinkanweisungen werden halbiert. Offen war, ob für sie zusätzlich die Durststufe gilt und ob 4 Schaden eine oder vier Trinkanweisungen sind.
3. Rast 2 nach 2 h 40 min, genau im Plan, Akt 3 behält drei Szenen. Schnitt 55 bei einem Soll von 70: Durststufe +1 bis zum Ende, weil vor dem Finale keine Rast mehr kommt. Bea liegt nur noch 9 über dem Schnitt und ist aus dem Ausgleich.

## Spielverlauf Lauf 12, sechs Helden und volle Tischregel-Last

Akt 3 und Finale eines kurzen Abends, mit Schattenfürst. Ida (Raufbold), Jan (Langfinger), Kim (Schwafelmagierin), Lars (Bierbarde), Mona (Schaumpriesterin), Nils (Steuerprüfer), alle mit zwei Aufstiegen, dazu die Trophäen Krone und Zahnstocher.

1. Akt 3 in Wolkenkuckucksheim, aktiv sind die Flüche „kein ich“ und „Monster“. Mit Reimpflicht, beidhändigem Trinken und Platztausch gelten fünf Tischregeln zugleich, angesagt wurden sie nur im Statusblock.
2. Akt-Boss Tante Agathe (21 LP): Nils zieht mit der Nachzahlung 2 LP ab, Kim halbiert sie mit Feuer, Lars gewinnt in Runde 2. Die Gruppe nimmt den Schal.
3. Finale: Mahnhilde (22 LP) mit Heuschnupfen. Die Beweisstücke streichen Fristablauf und zweite Phase, der Formfehler bleibt: Jede Handlung muss mit „Ich beantrage“ beginnen, obwohl „ich“ verflucht ist. Dazu Reime, Kratzen und beidhändiges Trinken, sechs Tischregeln auf einmal.
4. Nils legt als Steuerprüfer ohne Probe Widerspruch ein (−4 LP), zwei Päsche lassen Mahnhilde niesen. Kim gewinnt in Runde 2.

## Spielverlauf Lauf 13, Regelanwälte

Vier Helden, die gezielt Schlupflöcher suchen: Ole (Bierbarde mit Taktstock), Pia (Schwafelmagierin), Quirin (Langfinger), Rita (Raufbold). Gewürfelt wurde echt, die Fälle sind bewusst gesucht.

1. Rita verhandelt mit den Wollmäusen und schafft 11. Was dann passiert, war nicht geregelt.
2. Quirin will vor Hugo fliehen und schafft 8, also Erfolg mit Haken. Nach dem alten Text wäre die Gruppe am Akt-Boss vorbeigekommen.
3. Pia will mit Flüssigem Mana einen Kundschafter-Wurf neu werfen lassen, der eine Katastrophe bedeutet hätte. Der alte Text erlaubte jeden Würfel.
4. Alle schmücken jede Handlung aus, die Spielleitung hätte fast jeden Wurf mit einer guten Idee belohnen müssen.
5. Ole gibt sich mit dem Taktstock selbst +1 und bestimmt Rita als Nächste, obwohl sie in dieser Runde schon gehandelt hat.

## Spielverlauf Lauf 14, Kaltstart mit derbem Ton

Länge Probe, auf drei Szenen verlängert, die Begegnungsarten gesetzt, die Tischflüche 2 und 5 von Anfang an aktiv. Alma (Raufbold), Bert (Schwafelmagier), Conny (Langfinger), Dirk (Schaumpriester), ohne Schattenfürst. Die Gruppe hat Teil A nicht gelesen.

1. Prolog: Auftrag 1, das Bier schmeckt nach Kamillentee. Erzschurke Gernot mit Heuschnupfen. Startausrüstung: Alma das Huhn Herbert, Bert die Brille, Conny den Taschenspiegel, Dirk das Stuhlbein.
2. Akt 1 in Bad Kopfweh. Szene 1: Bert überzeugt den Postboten, im Paket liegt ein zweites Stuhlbein. Szene 2: Der Geist einer Heldenaushilfe verrät für 4 Schlucke die Schwäche des Erzschurken, ohne seinen Namen.
3. Szene 3: Wollmäuse, eigentlich Pazifisten (10 LP). Beim ersten Fehlschlag flucht Conny, der Frieden ist vorbei. Offen war, ob schon das „Zefix“ im Vorlesetext zählt. Sieg in Runde 2, der Kampf bringt nichts ein.
4. Akt-Boss Bärbel (15 LP): In Runde 3 fallen Bert und Dirk, in Runde 4 trifft ein Blitz Conny. Alma steht mit 1 LP allein da und gewinnt in Runde 5.
5. Rast: Auferstehungsrunde für drei Geister. Alma lernt die Kneipenschlägerei, Bert nimmt +2 LP, Conny +1 Geschick, Dirk den Wunderschaum.
6. Finale: Gernot (16 LP), das Beweisstück streicht den Skelett-Hausmeister. Bert stimmt das Wiegenlied an, Dirk würfelt 6-6, bei jedem Pasch niest sich Gernot selbst 2 LP weg. Alma gewinnt in Runde 3, Conny steht bei 2 LP.

## Spielverlauf Lauf 15, echter Kneipentisch

Länge kurz, gespielt bis zur zweiten Rast, mit Schattenfürst. Kalle (Bierbarde), Steffi (Raufbold), Ralle (Langfinger), Uschi (Steuerprüferin), ab Szene 2 Micha (Schwafelmagier). Gewürfelt wurde echt, die Störungen sind nachgestellt.

1. Prolog: Auftrag 2, das Lachen der Königin ist gestohlen. Erzschurke Sockrates mit Abwesenheitsnotiz. Kalle und Ralle klingen im Diktat fast gleich.
2. Akt 1 im Ziegengebirge. Szene 1: Ralle klaut Madame Orakula die Kugel, keine Regel sagt, was das bringt. Sie verkündet trotzdem den Akt-Boss und seine Schwäche.
3. Szene 2: Micha kommt zu spät und steigt ein, ein Schatz bringt ihm eine Brille. Steffi prügelt sich mit ihrem Spiegelbild und gewinnt.
4. Akt-Boss Oberkellner (19 LP): Kalle gibt den Taschenspiegel als Trinkgeld, in Runde 2 sitzt er auf dem Klo. Danach wechselt der Chat, und der Fortsetzungsblock kennt weder die Spiellänge noch die genutzte Schwäche. Ralle gewinnt in Runde 3 mit 6-6.
5. Rast: Uschi muss heim, ihr Held schläft unter dem Tresen ein. Micha steigt auf Wasser um.
6. Akt 2 im Tratschwald: Der Bänkelsänger ist begeistert, beim Troll patzt Kalle, der Troll hilft dafür dem nächsten Gegner.
7. Akt-Boss Tante Agathe (17 LP): Micha halbiert sie mit Feuer und gewinnt in Runde 3, niemand fällt.

## Spielverlauf Lauf 16, Finals mit neuen Werten

Zwei Gruppen kommen an wie nach einem ganzen Abend, mit zwei Aufstiegen und Trophäen. Zwischen den Kämpfen wurden die Werte nachgestellt, die endgültigen stammen aus Runde 12.

1. Akt-Boss Bärbel in Akt 3 (15 LP) gegen Egon (Schaumpriester), Trude (Bierbardin), Horst (Raufbold) und Inge (Langfinger): Horst fällt in Runde 3, Egon holt ihn mit dem Wunderschaum zurück und gewinnt.
2. Finale gegen Graf Pfandolf, der eigentlich nur Freunde sucht: Die Freundes-Probe halbiert ihn in Runde 1, das Finale ist fast vorbei. Neustart mit festen 5 LP: Horst springt in Runde 3 für Inge ein, seine Kneipenschlägerei beendet den Kampf.
3. Finale gegen Brutus mit Abwesenheitsnotiz: Jule (Steuerprüferin), Knut (Raufbold) und Lore (Schwafelmagierin), mit Schattenfürst. Der Kaktus fällt in Runde 1, Jule in Runde 3, Knut in Runde 5. Lore kämpft fünf Runden allein, unterstützt von beiden Geistern, und gewinnt in Runde 10 mit 2 LP.

## Spielverlauf Lauf 17, ganzer Abend normal

Ohne Schattenfürst, alles gewürfelt. Kuno (Langfinger), Berta (Schaumpriesterin), Veit (Raufbold), Zenzi (Bierbardin). Die Dauer von rund vier Stunden ist geschätzt.

1. Prolog: Auftrag 1, Erzschurke Gernot mit Abwesenheitsnotiz.
2. Akt 1 im Ziegengebirge: Der Troll zahlt Zoll, der Geist einer Heldenaushilfe verrät die Schwäche des Erzschurken, Zenzi springt über die Fallgrube. Kein einziger Kampf.
3. Akt-Boss Oberkellner (16 LP): Zwei Patzer, Veit fällt, Berta steht bei 1 LP und Zenzi bei 2. Kuno gewinnt in Runde 4. Berta kommt in diesem Kampf auf 38 Schlucke, daher die neue Obergrenze.
4. Die Rast liegt weit vor dem Zeitplan, Akt 2 im Tratschwald bekommt eine vierte Szene: Faulgas, Furzkissen, Bruder Gustav und ein Rätsel, wieder kein Kampf.
5. Akt-Boss Bärbel (15 LP): Kuno würfelt zweimal 1-1, jedes Mal schlägt der Blitz ein. Kuno und Veit fallen, Berta holt Kuno mit dem Wunderschaum zurück und gewinnt in Runde 4.
6. Akt 3 in den Salzminen, wieder mit Zusatzszene: Zenzi schickt die Rüstung im Kostüm in den Feierabend, der Kampf ist trotz mehr Schaden harmlos. Danach gilt die wachsende Abwehr, der Hofnarr und Gerald in Elternzeit werden spannend. Gerald verschluckt Brille und Stuhlbein.
7. Akt-Boss Orchester der Verdammten (16 LP): Zenzi stimmt ein anderes Lied an, Veit gewinnt in Runde 3, kein Wurf schlägt fehl. Seitdem haben auch die Akt-Bosse in Akt 3 mehr Abwehr.
8. Finale ohne Rast: Gernot (10 LP nach drei Beweisstücken). Der Kaktus fällt in Runde 1, alle summen im Flüsterton, Kuno gewinnt in Runde 3.
9. Nachprobe mit den endgültigen Werten: Veit bricht Hugo sofort die Höhlenwand auf, der Riese fällt in Runde 1. Gegen Mahnhilde schlagen in Runde 2 alle vier Würfe fehl, die Gruppe gewinnt in Runde 3 mit 1, 3, 4 und 7 LP.

## Spielverläufe Lauf 18 bis 28

Lauf 18, 19, 26 und 27 sind von Hand gespielt, mit einer ausgeschriebenen Antwort der Spielleitung pro Kampfrunde. Lauf 20 bis 25 hat die Simulation mit echten Zufallszahlen durchgespielt, danach wurden sie am Regeltext geprüft. Lauf 28 leitete das frische Claude.

- Lauf 18: Toni (Raufbold), Resi (Schwafelmagierin), Max (Bierbarde), Vroni (Schaumpriesterin). Gerald schmachtet Resi an und zerläuft in Runde 2, das Landkarten-Rätsel bleibt trotz Hinweis ungelöst. Der Oberkellner hält fünf Runden und bekommt ein Paar Pantoffeln als Trinkgeld. Gernot steht dreimal wieder auf, am Ende haben die vier noch 6 bis 9 LP. 45 bis 58 Schlucke.
- Lauf 19: Ferdl (Langfinger), Gitti (Steuerprüferin), Sepp (Raufbold). Die Rüstung in Elternzeit hält vier Runden, Glibberich fünf. Gegen Sockrates mit Mutter springt Sepp für Gitti ein und steht bei 3 LP, zwei Mutmachwasser retten Fehlschläge bei 7 Schaden. 51 bis 60 Schlucke.
- Lauf 20: Drei Langfinger, ein Schaumpriester, ein Bierbarde. Einer fällt gegen Agathe, zwei gegen Glibberich in Akt 3. Brutus steht dreimal auf, aber immer nur mit 3 LP, weil kaum noch jemand fit ist. 104 Schlucke im Schnitt, 57 Antworten.
- Lauf 21: Raufbold, zwei Schaumpriester, Steuerprüfer, Langfinger, Schwafelmagier. In jedem Akt fallen zwei bis vier Helden, damals kamen sie erst an der Rast zurück. Zwei Lebende treten gegen Mahnhilde an, ein Schaumpriester kämpft allein weiter und fällt in Runde 14. 107 Schlucke, 75 Antworten.
- Lauf 22: Steuerprüfer, zwei Langfinger, Schwafelmagier, Schaumpriester. Das Orchester löst in zwei Runden vier Tischflüche aus und schickt zwei Helden zu Boden. Nach der letzten Runde fallen gegen Mahnhilde noch zwei, der Wunderschaum holt einen davon kurz zurück. 59 Schlucke, 28 Antworten.
- Lauf 23: Zwei Langfinger, Bierbarde, Raufbold. Hugo, Gerald und das Orchester schicken die Gruppe je einmal in den Keller. Im Finale steht der Bierbarde mit 1 LP allein da und landet den Treffer vor der letzten Runde. Drei Geister kehren zurück, zwei davon machen Mahnhilde fertig. 93 Antworten.
- Lauf 24: Raufbold, Bierbarde, Schwafelmagier. Die Freundes-Probe nimmt Gernot gleich 5 LP, danach wird es trotzdem eng: Der Raufbold fällt nach der letzten Runde, die anderen beiden gewinnen mit 4 und 3 LP. 121 Schlucke, 71 Antworten.
- Lauf 25: Bierbarde, Schaumpriester, zwei Steuerprüfer, zwei Langfinger. Gernot sitzt auf dem Klo und schickt den Kaktus vor. Die letzte Runde holt drei Geister zurück, danach fallen noch vier Helden, und der Schaumpriester macht den letzten Treffer. 118 Schlucke, 54 Antworten.
- Lauf 26: Loni (Bierbardin), Wast (Raufbold), Hias (Langfinger), Vera (Schaumpriesterin). Loni bringt den Briefkasten mit einem schmutzigen Liebesbrief in Wallung, Glibberich fällt in Runde 3. Gegen Doktor Pumpernickel erwischt es Vera und Wast in der letzten Phase, Hias trifft in Runde 8. 44 bis 49 Schlucke, 67 Würfe.
- Lauf 27: Kathi (Steuerprüferin), Beni (Langfinger), Xaver (Schwafelmagier), Moni (Bierbardin), Girgl (Raufbold). Das Faulgas legt drei von fünf flach, Beni fegt die Wollmäuse mit einer 6-6 weg. Brutus steht zuletzt mit 12 LP, Abwehr 5 und 6 Schaden wieder auf. Beni patzt und fällt, Girgl antwortet mit einer 6-6, Xaver macht den letzten Treffer. 47 bis 52 Schlucke, 80 Würfe.
- Lauf 28: Korbi (Raufbold), Nele (Steuerprüferin), Basti (Langfinger), Franzi (Bierbardin). Franzi handelt Ulla mit ihrem Dekolleté ein Stuhlbein herunter, die Wollmäuse halten fünf Runden. Gegen das Orchester singen alle O Tannenbaum, und Basti springt dem Dirigenten mit einer 6-6 ins Gesicht. Pumpernickel steht zweimal mit 8 LP wieder auf. In der letzten Runde fallen Franzi und Korbi, dann kündigt ihm Nele fristlos. 41 bis 62 Schlucke, 60 Proben, 25 Antworten.

## Beispiel einer Spielleiter-Antwort

So antwortete das frische Claude in Lauf 28, hier in Runde 3 gegen den Akt-Boss. RECHNUNG und Status bleiben auf dem Bildschirm, alles dazwischen wird vorgelesen.

AKT 1, AKT-BOSS, Konzertmuschel im Moor, Kampf, Runde 3  
  
RECHNUNG, nicht vorlesen:  
- Nele 6+4, Grips +2, Brille +1, Abwehr −2 = 11, voller Erfolg, 2 Treffer. Orchester noch 2 LP  
- Basti 6+6, Geschick +2, Pantoffeln +1, Abwehr −2 = 13, Doppelsechs, 3 Treffer, 3 Schlucke an Franzi. Orchester auf 0 LP, überzählige Treffer verfallen. Es steht wieder auf: Phase 2, 4 LP, Abwehr 3, Schaden 4, gilt ab dem nächsten Wurf  
- Franzi 6+2, Charme +2, Taschenspiegel +1, Abwehr −3 = 8, Erfolg mit Haken, 1 Treffer, 1 Schaden, noch 6 LP. Orchester noch 3 LP  
- Korbi 3+5, Kraft +2, Stuhlbein +1, Mut +1, Abwehr −3 = 9, Erfolg mit Haken, 1 Treffer, 1 Schaden, noch 4 LP. Orchester noch 2 LP  
  
Nele gibt die Tuba im Fundbüro ab, mit zwei Bläsern drin. Dann Zeitlupe: Basti segelt mit wehendem Restbrusthaar durch den Nebel, ein Zwergenchor schmettert seinen Namen, und sieben Meilen Fußgeruch schlagen mitten im Gesicht des Dirigenten ein. Die Konzertmuschel explodiert, Frösche salutieren, und der Dirigent pinkelt sich ein, ganz ohne Blase. Trotzdem rappelt sich alles wieder auf, denn laut Arbeitsvertrag ist Sterben erst nach Feierabend erlaubt, gezeichnet Doktor Pumpernickel, Unternehmensberater, daneben ein Daumenabdruck aus Haargel. Franzi jodelt eine Cellistin auseinander, Korbi trommelt einen Geiger zu Mehl, dafür kriegt sie den Bogen in die Rippen und er ein Becken ins Becken.  
  
GILT:  
- Orchester, Phase 2 von 2: Abwehr 3, Schaden 4.  
- Ohrwurm gilt weiter: beim Würfeln klopfen, sonst −1.  
- Crescendo: Jeder Pasch löst einen Tischfluch aus, eine Dauerregel für euren echten Tisch. Nele würfelt ihn aus.  
- Sumpf: Geschick-Proben −1 für Nele und Franzi.  
- Nele: „Eigentlich …“ oder 1 Schluck. Alle Gegenstände wirken wie gehabt, Korbis Mutmachwasser ist noch voll.  
  
TRINKEN: Franzi 4 (3 von Bastis Doppelsechs, 1 verlorener LP), Korbi 1 (verlorener LP). Nele und Basti nichts.  
  
DRAN:  
- Hulda brüllt aus dem Schaum: „Korbi 4 LP, Nele 3, Basti 2, das ist keine Truppe, das ist ein Countdown!“ Einen Heiltrank hat in dieser Szene nur noch Franzi. Korbi kann weiter einmal einspringen, aber 4 Schaden hauen ihn jetzt selbst um.  
- Runde 4, wieder Nele, Basti, Franzi, Korbi. Das Orchester hat noch 2 LP, und danach bleibt es liegen.  
  
Status, nicht vorlesen:  
Probe, Akt 1, Akt-Boss, Runde 3 fertig. Gebiet Sumpf. Sitzreihenfolge Korbi, Nele, Basti, Franzi. Kundschafterin Nele. Schattenfürst aus, Durststufe 0. Keine Flüche, keine Trophäen, keine offenen Effekte. Korbi und Basti in Socken.  
Gegner: Orchester der Verdammten, Phase 2 von 2, 2 LP, Abwehr 3, Schaden 4, Schwäche genutzt.  
Erzschurke enthüllt: Doktor Pumpernickel.  
Benutzt: Auftrag 5, Erzschurke 6, Schurkenmacke 6, Gebiet 1, Räume 3 und 4, NPC 1, Monster 4, Macke 3, Akt-Boss 6.  
  
- Korbi, Raufbold: 4/10 LP, 29 Schlucke, Mutmachwasser, Stuhlbein, für diese Szene verbraucht: Heiltrank  
- Nele, Steuerprüferin: 3/8 LP, 30 Schlucke, Brille der Besserwisserei, für diese Szene verbraucht: Betriebsprüfung, Heiltrank  
- Basti, Langfinger: 2/8 LP, 22 Schlucke, Huhn Herbert, Siebenmeilen-Pantoffeln, für diese Szene verbraucht: Ei, Heiltrank, für diesen Akt verbraucht: Zechprellerei  
- Franzi, Bierbardin: 6/8 LP, 14 Schlucke, Taschenspiegel der Eitelkeit, Heiltrank und Ballade noch frei

Zu Beginn eines Kampfs nennt die Zeile GILT alle aktiven Regeln, hier aus Lauf 26:

Akt 1, Szene 2 – Salzminen von Schlotterbach, Spiegelsaal  
Hias segelt über die Grube, und von unten ruft es enttäuscht: „Kein Sturz ist auch ein Feedback!“ Dahinter hängen hundert Spiegel, und in jedem seid ihr nackt und verkatert. Vor dem größten steht ein Drache aus Pappe, das Preisschild baumelt am Ohr, und aus dem offenen Hosenstall lugt ein Briefschlitz. „Seit vierzig Jahren steckt mir jeder nur Werbung rein“, schluchzt er, „nie, NIE war es was Persönliches!“  
GILT: Augen zu beim Würfeln · Heiltrank heilt 3 LP · Spiegelsaal, was einer trinken muss, trinkt auch sein rechter Nachbar · Briefkasten: Abwehr 2, Schaden 4 · vor jedem Angriff „Post für dich“, sonst 1 Schluck · im Kostüm 3 LP mehr, bis ihn jemand mit Grips 7+ entlarvt  
TRINKEN: niemand  
DRAN: Runde 1, Vera zuerst, dann Loni, Wast und Hias. Entlarven kostet die Aktion.
