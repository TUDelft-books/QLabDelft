# Diamant NV-center
## Het Zeeman-effect waarnemen

In dit experiment onderzoek je hoe een magnetisch veld de fluorescentie van diamant beïnvloedt. Een diamant met zogenaamde NV-centers wordt aangestraald met groen laserlicht. De uitgezonden rode fluorescentie wordt gemeten met een lichtsensor. Door een magneet bij de diamant te brengen verandert de hoeveelheid fluorescentie.

## Doel

Onderzoek hoe de fluorescentie van een diamant met NV-centers verandert onder invloed van een magneetveld.

---

# Theorie

## Wat is een NV-center?

Een NV-center (Nitrogen Vacancy center) is een defect in een diamantrooster. Op de plaats van één koolstofatoom zit een stikstofatoom en daarnaast ontbreekt één koolstofatoom.

Deze defecten kunnen groen licht absorberen en vervolgens rood licht uitstralen. Dit noemen we fluorescentie.

## Spintoestanden

De elektronen in een NV-center kunnen zich in verschillende spintoestanden bevinden:

- ms = 0
- ms = +1
- ms = -1

Zonder magneetveld hebben de toestanden ms = +1 en ms = -1 dezelfde energie.

Een extern magneetveld verandert deze energieën. Dit verschijnsel heet het **Zeeman-effect**.

## Waarom neemt de fluorescentie af?

Wanneer het NV-center wordt aangestraald met groen laserlicht kan het rood fluorescentielicht uitzenden.

Voor de toestand ms = 0 gebeurt dit zeer efficiënt.

Voor de toestanden ms = ±1 bestaat echter een grotere kans dat het systeem zijn energie verliest zonder rood licht uit te zenden. De energie verdwijnt dan via interne overgangen in het kristal.

Daardoor geldt:

- toestand ms = 0 → veel fluorescentie
- toestanden ms = ±1 → minder fluorescentie

Een magneetveld vergroot de kans dat het NV-center zich in een ms = ±1-toestand bevindt.

**Gevolg: er wordt minder rood fluorescentielicht uitgezonden en de gemeten intensiteit daalt.**

Het NV-center werkt hierdoor als een eenvoudige magnetische sensor:

> sterker magneetveld → meer populatie in ms = ±1 → minder fluorescentie.

---

# Materiaal

- NV-diamant in meetkastje
- Groene laser (520 nm)
- Arduino met TSL2591 lichtsensor
- Neodymiummagneet of Helmholtz-spoelen
- Computer met Chrome of Edge

---

# Opstelling

1. Sluit de TSL2591 sensor aan op de Arduino.
2. Plaats de groene laser in het kastje.
3. Zorg dat het deksel goed gesloten is zodat er zo weinig mogelijk omgevingslicht binnenkomt.
4. Sluit de Arduino aan op de computer.

Het rode venster voor de sensor laat het rode fluorescentielicht goed door en blokkeert een groot deel van het groene laserlicht.

---

# Uitvoering

## Fluorescentiemeting

1. Zet de laser aan.
2. Sluit het doosje.
3. Start de meetsoftware.
4. Wacht tot het signaal stabiel is.
5. Houd vervolgens de magneet direct tegen de zijkant van het kastje, zo dicht mogelijk bij het diamantmonster.
6. Observeer de verandering van het fluorescentiesignaal.
7. Noteer de gemiddelde lichtintensiteit zonder magneet en met magneet.

Voor de versie met Helmholtz-spoelen:

1. Zet de laser aan.
2. Wacht tot het signaal stabiel is.
3. Schakel vervolgens de stroom door de spoelen in.
4. Observeer de verandering van het fluorescentiesignaal.
5. Noteer de gemiddelde lichtintensiteit zonder magneetveld en met magneetveld.

**Let op:** laat de spoelen nooit langer dan één minuut ingeschakeld. Ze kunnen heet worden.

---

# Resultaten

Noteer de gemiddelde fluorescentie-intensiteit:

| Situatie | Gemeten intensiteit |
|-----------|-----------|
| Zonder magneetveld | ... |
| Met magneetveld | ... |

Bereken vervolgens hoeveel procent de fluorescentie is afgenomen:

Afname (%) = ((I_zonder - I_met) / I_zonder) × 100%

waarbij:

- I_zonder = fluorescentie zonder magneetveld
- I_met = fluorescentie met magneetveld

### Voorbeeld

| Situatie | Intensiteit |
|-----------|-----------|
| Zonder magneet | 24000 |
| Met magneet | 22800 |

Afname = ((24000 - 22800) / 24000) × 100% = 5,0%

De fluorescentie is dus met **5,0% afgenomen**.

---

# Conclusie

Beschrijf:

1. Hoeveel procent de fluorescentie afnam.
2. Of het signaal direct veranderde toen het magneetveld werd aangebracht.
3. Waarom een sterker magneetveld leidt tot minder fluorescentie.
4. Waarom NV-centers gebruikt kunnen worden als magneetsensor.

---

# Vragen

1. Wat is een NV-center in diamant?
2. Wat wordt bedoeld met de spintoestanden ms = 0, ms = +1 en ms = -1?
3. Wat is het Zeeman-effect?
4. Waarom hebben ms = +1 en ms = -1 zonder magneetveld dezelfde energie?
5. Waarom zenden NV-centers in toestand ms = 0 meer fluorescentielicht uit dan in toestand ms = ±1?
6. Leg uit waarom de fluorescentie afneemt wanneer een magneetveld wordt aangebracht.
7. Waarom zit er een rood filter voor de sensor?
8. Waarom moet het meetkastje zo goed mogelijk lichtdicht zijn?

---

# Vervolgonderzoek

- Vergelijk verschillende neodymiummagneten.
- Onderzoek hoe de fluorescentie verandert met de afstand tussen magneet en diamant.
- Meet het verband tussen fluorescentie en stroom door de Helmholtz-spoelen.
- Maak een tabel van fluorescentie als functie van afstand tot de magneet.
- Maak een tabel van fluorescentie als functie van stroom door de spoelen.
- Bepaal vanaf welke afstand een magneet nog meetbaar effect heeft.
- Onderzoek welke magneet de grootste afname van fluorescentie veroorzaakt.
- Bepaal de gevoeligheid van de NV-sensor voor kleine veranderingen in het magneetveld.
