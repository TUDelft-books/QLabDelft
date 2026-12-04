# Diamant NV-center: Het Zeeman-effect

In dit experiment onderzoek je de invloed van een extern magnetisch veld op de spintoestand van elektronen in diamantpoeder. Door de fluorescentie van zogenoemde stikstof-gat defecten (NV-centers) te meten, ontdek je hoe een diamant kan werken als een **quantumsensor**.

## Doel

Onderzoek kwalitatief hoe de intensiteit van het fluorescentielicht van NV-centers in diamant verandert wanneer je een extern magnetisch veld aanbrengt, en verklaar dit met behulp van energieniveaus en het Zeeman-effect.

## Theorie

Diamant bestaat uit koolstofatomen in een kristalrooster. In dat rooster kunnen defecten voorkomen. Bij deze proef gebruiken we **NV-centers** (*nitrogen-vacancy* of stikstof-gat defecten): op één plek in het rooster zit een stikstofatoom naast een leeg gat. Diamanten met veel NV-centers hebben een roze kleur.

Wanneer je met een groene laser ($520\text{ nm}$) op diamantpoeder met NV-centers schijnt, gaan de defecten **fluoresceren**: ze zenden rood licht uit ($650\text{--}750\text{ nm}$). Dit is zelfs met het blote oog zichtbaar, zoals op de onderstaande foto's te zien is.

<img src="./media/nv/Fluorescentie.jpg" width="450"/>
*(Links zonder laser, rechts beschenen met een groene laser gezien door een rood filter. Hieronder de fluorescerende diamantkorrels verder ingezoomd:)*
<img src="./media/nv/diamant.jpg" width="450"/>

De elektronen rondom het NV-center hebben een quantummechanische eigenschap die **spin** heet. Deze spin reageert op een magnetisch veld. Zodra je een magneet bij het diamantpoeder houdt, verandert de helderheid van het rode licht. Hoe dit precies werkt op quantumniveau, lees je na het uitvoeren van de metingen in het onderdeel **Uitleg**.

## Materiaal

1. Lichtdicht 3D-geprint doosje met een rood acrylaatplaatje, diamantpoeder (met NV-centers) en een ingebouwde TSL2591 lichtsensor.
2. Groene laser ($520\text{ nm}$, Thorlabs) met USB-aansluiting.
3. Voorgeprogrammeerde Arduino met USB-kabel.
4. Computer met een **Chrome** of **Edge** browser.
5. **Voor de magneetopstelling:** sterke neodymiummagneten.
   **Voor de spoelenopstelling:** doosje met twee Helmholtz-spoelen, regelbare voeding en banaanstekkers.

## Uitvoering

> ### Veiligheid
>
> * **Laser:** Kijk nooit rechtstreeks in de laserbundel en schijn niet op anderen. Zet de laser pas aan wanneer deze veilig in het doosje zit.
> * **Neodymiummagneten:** Deze magneten zijn **zeer sterk**. Houd pinpassen, telefoons en laptops uit de buurt. Pas op dat je vingers niet klem komen te zitten tussen magneten of metalen voorwerpen. Berg de magneet na gebruik direct op.
> * **Helmholtz-spoelen (elektromagneten):** Laat de voeding **nooit langer dan 1 minuut achter elkaar** aan staan. De spoelen worden erg warm en kunnen smelten.

### Voorbereiding en opstelling

In het 3D-geprinte doosje zit aan de ene kant een rood plaatje acrylaat met daarop het diamantpoeder gelijmd. Achter het acrylaat zit de TSL2591 lichtsensor.

<img src="./media/nv/newbox-closed.jpg" width="220"/> <img src="./media/nv/newbox-open.jpg" width="220"/> <img src="./media/nv/newbox-diamant.jpeg" width="220"/>

*Werk je met de versie met Helmholtz-spoelen? Dan ziet je doosje er zo uit:*

<img src="./media/nv/coil-box-closed.jpg" width="220"/> <img src="./media/nv/coil-box-open.jpeg" width="220"/>

1. **Vraag:** Waarom is het plaatje acrylaat voor de sensor rood van kleur?
2. Klem de groene laser in de houder in het doosje en richt deze op het diamantpoeder (zie ook de open opstelling hieronder). Sluit de USB-kabel van de laser aan op de computer, maar **zet de laser nog niet aan** (het zwarte knopje op de USB-stekker).
3. Doe het dekseltje goed op het doosje zodat er zo min mogelijk omgevingslicht binnenkomt. Let op dat de draadjes niet knel komen te zitten.
4. Sluit de draden van de lichtsensor aan op de Arduino *(zorg dat de USB-kabel van de Arduino nog los is)*:
   * **Geel** $\rightarrow$ `SCL` (of `A5` bij een UNO)
   * **Blauw** $\rightarrow$ `SDA` (of `A4` bij een UNO)
   * **Zwart** $\rightarrow$ `GND`
   * **Rood** $\rightarrow$ `5V`
5. Sluit de Arduino met de USB-kabel aan op de computer.

<img src="./media/nv/newbox-open2.jpg" width="300"/>

*(Tip: Haal de USB-kabel van de Arduino even los als je tussendoor het dekseltje opent. Zo voorkom je dat de sensor overbelicht raakt en lang moet stabiliseren.)*

*(Optioneel voor docenten/gevorderden: De Arduino is al voorgeprogrammeerd, maar de code is hier te downloaden: {Download}`Arduino code<./media/nv/NV-NEW-meten.ino>` of de {Download}`.bin file (Uno Minima)<./media/nv/NV-meten-dec2026v4.ino.bin>`.)*

### Deel 1: Achtergrondlicht meten

We gebruiken een web-applet om de ruwe lichtintensiteit van de sensor (in willekeurige eenheden / *counts*) live uit te lezen.

* <a href="./media/nv/NV_NEW_monitor.html" target="_blank">Open NV Live Applet</a> *(gebruik Chrome of Edge)*
* Alternatief: {Download}`Download de offline applet<./media/nv/NV_live_applet_nieuw.html>`

1. Open de applet en geef de browser toestemming om verbinding te maken met de USB-poort van de Arduino.
2. Start een meting van **60 seconden** met het doosje dicht en de **laser UIT**.
3. Controleer de waarde: deze hoort tussen de $0$ en $100$ te liggen (lager is beter).
4. Test of het doosje lichtdicht is door je handen eromheen te houden of even te bewegen. Verandert het signaal?

### Deel 2: Fluorescentie zonder magneetveld

1. Zet de groene laser **AAN** met het knopje op de USB-stekker (het duurt enkele seconden voordat de laser aangaat).
2. **Opwarmtijd (idealiter 5 minuten):** Laat de opstelling idealiter **5 minuten** aan staan voordat je start met je echte metingen. Zowel de laser als de lichtsensor moeten eerst opwarmen en stabiliseren; in het begin zul je in de grafiek zien dat het signaal steeds blijft stijgen.
3. Doe na het opwarmen een controlemeting van **30 seconden**. Bij een goed uitgelijnde en opgewarmde laser ligt het signaal tussen de $10.000$ en $30.000$ en vormt het een redelijk horizontale lijn (fluctuaties kleiner dan $1\%$).
   * *Blijft het signaal na 5 minuten nog steeds onrustig of loopt het op?* Reset dan de Arduino door de USB-kabel kort los te halen en opnieuw te verbinden in de applet.

### Deel 3: Invloed van het magnetisch veld

<img src="./media/nv/magnet.png" width="120"/>

Zodra je een stabiel fluorescentiesignaal hebt, laat je de meting eerst **20 seconden** lopen zonder magneetveld. Breng daarna het magneetveld aan volgens jouw opstelling:

#### Optie A: Losse neodymiummagneet
1. Houd de magneet ongeveer 10 seconden dicht tegen de zijkant van het doosje (ter hoogte van het diamantpoeder) en haal hem daarna weer weg.
2. Observeer wat er met het signaal in de grafiek gebeurt.
3. Gebruik de streepjes op de zijkant van het doosje om te onderzoeken hoe het signaal verandert bij verschillende afstanden, of vergelijk verschillende magneten met elkaar.

#### Optie B: Helmholtz-spoelen (elektromagneten)
1. Zorg dat de externe voeding **uit** staat. Sluit de twee rode banaanstekkers aan op de pluspool ($+$) en de twee zwarte op de minpool ($-$).
2. Zet de voeding kort aan (maximaal 10 tot 20 seconden, nooit langer dan 1 minuut!) en bekijk het effect op de grafiek.
3. Varieer de stroomsterkte en bekijk hoe de sterkte van het magneetveld de fluorescentie beïnvloedt.

## Resultaten

Hieronder zie je een voorbeeld van een typische meting. Op de verticale as staat de intensiteit van de fluorescentie (*Counts*). Op een gegeven moment wordt gedurende ongeveer 10 seconden een magneet bij het diamantpoeder gehouden.

<img src="./media/nv/meting.png" width="450"/>

1. Beschrijf wat er in jouw meting gebeurde met de fluorescentie zodra je het magneetveld aanbracht.
2. Hoeveel procent nam het signaal af (of toe) bij het sterkste magneetveld dat je hebt gebruikt?

### Suggesties voor vervolgonderzoek

Wil je dit experiment verder uitbreiden (bijvoorbeeld voor een profielwerkstuk)? Dan kun je de volgende vragen onderzoeken:

* Hoeveel groen laserlicht lekt er door $3\text{ mm}$ rood acrylaat heen (zonder diamantpoeder)? Is dit een bron van systematische fouten?
* Wat is het precieze verband tussen de afstand van een neodymiummagneet tot het diamantpoeder en de afname in fluorescentie?
* Hoe gevoelig is de diamantsensor voor kleine variaties in de stroomsterkte door de Helmholtz-spoelen?
* Kun je de opstelling kalibreren met bekende magnetische veldsterktes om er een echte, kwantitatieve magneetsensor van te maken?

## Uitleg

Waarom verandert de hoeveelheid rood licht als je een magneet bij het diamantpoeder houdt? Dat kunnen we verklaren aan de hand van het onderstaande energieniveauschema van een NV-center.

<img src="./media/nv/NV-transitions.svg" width="400"/>
*(Diagram door BonPhire, BY-SA 4.0, https://commons.wikimedia.org/wiki/File:NV-transitions.svg)*

### 1. Spintoestanden in het NV-center
In een negatief geladen $\text{NV}^{-}$-center gedragen de elektronen zich samen als een deeltje met spin $1$. Dit betekent dat het systeem drie mogelijke **triplet-toestanden** heeft, aangeduid met het spin-quantumgetal $m_s$:
* $m_s = 0$ (de doorgetrokken lijn onderaan in het diagram)
* $m_s = -1$ (de gestreepte lijn)
* $m_s = +1$ (de gestippelde lijn)

Zonder extern magneetveld liggen de energieniveaus van $m_s = +1$ en $m_s = -1$ op precies dezelfde hoogte.

### 2. Fluorescentie (groene en rode pijlen)
* **Aanslaan (groene pijlen):** Het groene laserlicht brengt elektronen vanuit zowel $m_s = 0$ als $m_s = \pm 1$ omhoog naar een aangeslagen toestand. Hierbij blijft de spin behouden.
* **Terugvallen (rode pijlen):** Vanuit de aangeslagen toestand vallen de elektronen terug naar de grondtoestand. Daarbij zenden ze een **rood foton** uit. Dit is het fluorescentielicht dat de sensor meet.

### 3. De 'donkere' omweg (grijze pijlen)
Er is nog een tweede manier om terug te vallen naar de grondtoestand: via de tussengelegen **singlet-toestanden** (in het midden van het diagram).
* Bij deze route komt **geen zichtbaar rood licht** vrij (niet-radiatief verval).
* Deze donkere omweg is veel waarschijnlijker vanuit de $m_s = \pm 1$ toestanden (dikke grijze pijl) dan vanuit de $m_s = 0$ toestand (lichte grijze pijl).
* Kortom: elektronen in $m_s = 0$ geven **veel rood licht**, terwijl elektronen in $m_s = \pm 1$ vaker via de donkere route terugvallen en dus **minder rood licht** geven.

### 4. Het Zeeman-effect (rechtsonder in het diagram)
Wanneer je een extern magnetisch veld aanbrengt, splitsen de energieniveaus van $m_s = +1$ en $m_s = -1$ op. Dit heet het **Zeeman-effect**:
* De $m_s = +1$ toestand schuift omhoog in energie.
* De $m_s = -1$ toestand schuift omlaag en komt steeds dichter bij de $m_s = 0$ grondtoestand te liggen.

Doordat de niveaus $m_s = 0$ en $m_s = -1$ dichter bij elkaar komen (het blauwe vak rechtsonder in het diagram), ontstaat er een **menging (superpositie)** tussen deze twee toestanden. Hoe sterker het magnetisch veld, hoe groter de kans dat een elektron zich in de $m_s = -1$ toestand bevindt.

Omdat elektronen vanuit $m_s = -1$ vaker de 'donkere' omweg via de singlet-toestand nemen, **neemt de totale hoeveelheid rood fluorescentielicht af** zodra je een magneet in de buurt houdt!

### Samengevat

| Situatie | Wat gebeurt er met de energieniveaus? | Effect op fluorescentie |
| :--- | :--- | :--- |
| **Geen magneetveld** | $m_s = 0$ is duidelijk gescheiden van $m_s = \pm 1$. Elektronen blijven vooral in de heldere $m_s = 0$ cyclus. | **Hoog** (veel rood licht) |
| **Met magneetveld** | Zeeman-splitsing brengt $m_s = -1$ dichter bij $m_s = 0$. Meer elektronen komen in $m_s = -1$ en nemen de donkere omweg. | **Lager** (minder rood licht) |

## Conclusie

Met dit experiment heb je aangetoond dat de fluorescentie van NV-centers in diamant afneemt onder invloed van een extern magnetisch veld. Omdat de mate van afname afhangt van de sterkte van het veld, vormt dit systeem de basis voor uiterst gevoelige **quantumsensoren**.

## Verwerkingsvragen (6 vwo)

Beantwoord de onderstaande vragen om de natuurkunde achter dit experiment verder te doorgronden. De vragen lopen op in moeilijkheidsgraad.

1. **Fotonenergie en Stokes-shift (Basis)**
   De groene laser zendt licht uit met een golflengte van $\lambda_{\text{groen}} = 520\text{ nm}$. Het uitgezonden fluorescentielicht heeft een golflengte rond $\lambda_{\text{rood}} = 680\text{ nm}$.
   * Bereken het energieverschil in elektronvolt ($\text{eV}$) tussen een geabsorbeerd groen foton en een uitgezonden rood foton.
   * Waar blijft dit energieverschil?

2. **Nulveld-splitsing en Zeeman-effect (Gemiddeld)**
   Zonder extern magneetveld ligt het energieniveau van $m_s = \pm 1$ een fractie hoger dan dat van $m_s = 0$. Dit heet de *zero-field splitting* en correspondeert met een frequentie van $D = 2{,}87\text{ GHz}$.
   * Bereken dit energieverschil in $\text{eV}$.
   * In een magnetisch veld schuift het $m_s = -1$ niveau omlaag met $\Delta E = \gamma \cdot h \cdot B$, waarbij de gyromagnetische verhouding $\gamma = 28{,}0\text{ GHz/T}$ is. Bij welke magnetische veldsterkte $B$ (in $\text{mT}$) kruist het $m_s = -1$ niveau het $m_s = 0$ niveau?

3. **Optisch pompen en initialisatie (Gevorderd)**
   Kijk nog eens goed naar de pijlen in het energiediagram (`NV-transitions.svg`). Stel dat we een NV-center zonder magneetveld langdurig beschijnen met de groene laser.
   * Leg uit waarom na verloop van tijd vrijwel alle elektronen zich in de $m_s = 0$ grondtoestand zullen bevinden, zelfs als ze in het begin gelijkmatig verdeeld waren over $m_s = 0$, $m_s = +1$ en $m_s = -1$. *(Hint: vergelijk de terugvalroutes vanuit de aangeslagen toestanden).*

4. **Diamantpoeder vs. één enkel kristal (Uitdagend)**
   In een diamantkristal heeft een NV-center vier mogelijke kristaloriëntaties (richtingen in het rooster). De mate van Zeeman-splitsing hangt uitsluitend af van de component van het magneetveld **langs de as** van het NV-center ($B_{\parallel}$).
   * In onze opstelling gebruiken we geen enkel kristal, maar **diamantpoeder** (miljoenen microscopisch kleine kristalletjes in willekeurige richtingen). Verklaar waarom we met diamantpoeder wél een duidelijke daling in fluorescentie kunnen meten zonder dat we de magneet heel nauwkeurig hoeven uit te lijnen, maar waarom de procentuele afname van het signaal kleiner is dan bij één perfect uitgelijnd kristal.

5. **Temperatuureffecten en thermische energie (Uitdagend)**
   In het voorbeeld van een meting (`meting.png`) zie je dat de basislijn na het weghalen van de magneet (vanaf punt $53$) iets hoger ligt dan vóór het aanbrengen van de magneet (rond punt $35$).
   * Bedenk een natuurkundige verklaring voor deze geleidelijke stijging van de basislijn tijdens een meting.
   * Vergelijk daarnaast de thermische energie $k_B T$ bij kamertemperatuur ($T = 293\text{ K}$) met de *zero-field splitting* uit vraag 2. Wat betekent dit voor de verdeling van de elektronen over de grondtoestanden wanneer de laser uit staat?

## Klaar?

Ruim de opstelling netjes op (vergeet de magneten niet veilig op te bergen!) en ga verder met <a href="./nv2.html">het tweede NV-experiment</a>.

*Practicumhandleiding QuantumLab TU Delft | Door: Rutger Ockhorst, Lodewijk Koopman en Mark Melotto (aanpassingen: Silvester Infante Ferreira) | Contact: qlab@tudelft.nl | Financiering: QDNL / Nationaal Groeifonds*