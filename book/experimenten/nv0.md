# Diamant NV-center: Het Zeeman-effect

In dit experiment onderzoek je de invloed van een extern magnetisch veld op de spintoestand van elektronen in diamantpoeder. Door de fluorescentie van zogenoemde stikstof-gat defecten (NV-centers) te meten, ontdek je hoe een diamant kan werken als een **quantumsensor**.

## Doel

Onderzoek kwalitatief hoe de intensiteit van het fluorescentielicht van NV-centers in diamant verandert wanneer je een extern magnetisch veld aanbrengt, en verklaar dit met behulp van energieniveaus en het Zeeman-effect.

## Theorie

Diamant bestaat uit koolstofatomen in een kristalrooster. In dat rooster kunnen defecten voorkomen. Bij deze proef gebruiken we **NV-centers** (*nitrogen-vacancy* of stikstof-gat defecten): op één plek in het rooster zit een stikstofatoom naast een leeg gat. Diamanten met veel NV-centers hebben een roze kleur.

Wanneer je met een groene laser ($520\text{ nm}$) op diamantpoeder met NV-centers schijnt, gaan de defecten **fluoresceren**: ze zenden rood licht uit ($650\text{--}750\text{ nm}$). Dit is zelfs met het blote oog zichtbaar, zoals op de onderstaande foto's te zien is.

<img src="./media/nv/Fluorescentie.jpg" width="450"/>
<br>

*(Links zonder laser, rechts beschenen met een groene laser gezien door een rood filter. Hieronder de fluorescerende diamantkorrels verder ingezoomd. )* 
<br>
<img src="./media/nv/diamant.jpg" width="450"/>

De elektronen in het NV-center hebben een quantummechanische eigenschap die **spin** heet. Daardoor gedraagt de spin van het defect zich als een piepklein kompasnaaldje (een magnetisch moment). Net zoals een gewone kompasnaald energie kost om tegen een magneetveld in te draaien, verschuift de energie van de spintoestanden zodra je een magneet bij het diamantpoeder houdt. Die energieverschuiving beïnvloedt hoe makkelijk het defect rood licht uitzendt. Hoe dat precies werkt, lees je na het meten onder **Uitleg**.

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

<img src="./media/nv/newbox-closed.jpeg" width="220"/> 
<img src="./media/nv/newbox-open.jpeg" width="220"/> 
<img src="./media/nv/newbox-diamant.jpeg" width="220"/>
<br>

*Werk je met de versie met Helmholtz-spoelen? Dan ziet je doosje er zo uit:*
<br>
<img src="./media/nv/coil-box-closed.jpeg" width="220"/> 
<img src="./media/nv/coil-box-open.jpeg" width="220"/>

1. Klem de groene laser in de houder in het doosje en richt deze op het diamantpoeder (zie ook de open opstelling hieronder). Sluit de USB-kabel van de laser aan op de computer, maar **zet de laser nog niet aan** (het zwarte knopje op de USB-stekker).
2. Doe het dekseltje goed op het doosje zodat er zo min mogelijk omgevingslicht binnenkomt. Let op dat de draadjes niet knel komen te zitten.
3. Sluit de draden van de lichtsensor aan op de Arduino *(zorg dat de USB-kabel van de Arduino nog los is)*:
   * **Geel** $\rightarrow$ `SCL` (of `A5` bij een UNO)
   * **Blauw** $\rightarrow$ `SDA` (of `A4` bij een UNO)
   * **Zwart** $\rightarrow$ `GND`
   * **Rood** $\rightarrow$ `5V`
4. Sluit de Arduino met de USB-kabel aan op de computer.
5. Zet de laser aan met het zwarte knopje aan de zijkant van de rode USB-aansluiting (houd deze enkele seconden ingedrukt).

<img src="./media/nv/newbox-open2.jpeg" width="300"/>

*(Tip: Haal de USB-kabel van de Arduino even los als je tussendoor het dekseltje opent. Zo voorkom je dat de sensor overbelicht raakt en lang moet stabiliseren.)*

*(Optioneel voor docenten/gevorderden: De Arduino is al voorgeprogrammeerd, maar de code is hier te downloaden: {Download}`Arduino code<./media/nv/NV-NEW-meten.ino>` of de {Download}`.bin file (Uno Minima)<./media/nv/NV-meten-dec2026v4.ino.bin>`.)*

### Meten

We gebruiken een web-applet om de ruwe lichtintensiteit van de sensor (in willekeurige eenheden / *counts*) live uit te lezen.

* <a href="./media/nv/NV_NEW_monitor.html" target="_blank">Open NV Live Applet</a> *(gebruik Chrome of Edge)*
* Alternatief: {Download}`Download de offline applet<./media/nv/NV_NEW_monitor.html>`

1. Open de applet en geef de browser toestemming om verbinding te maken met de USB-poort van de Arduino.
2. De continue meting begint meteen te lopen.
3. **Opwarmtijd:** Laat de opstelling even aan staan (idealiter **5 minuten**) voordat je start met je echte metingen. Zowel de laser als de lichtsensor moeten eerst opwarmen en stabiliseren; in het begin zul je in de grafiek zien dat het signaal steeds blijft stijgen.
4. In de bovenste grafiek zie je de ruwe data van de sensor, in de onderste de gefilterde data (ppm = parts-per-million).
5. Druk op "Zet Nulpunt" (zet een nieuwe stabiele waarde als 0 ppm voor de onderste grafiek).
6. Refresh de grafieken na de opwarmtijd (druk op de "Refresh" naast de grafieken).
7. Zodra je een stabiel fluorescentiesignaal hebt, laat je de meting eerst circa **20 seconden** lopen zonder magneetveld. Breng daarna het magneetveld aan volgens jouw opstelling:

#### Optie A: Losse neodymiummagneet
1. Houd de magneet ongeveer 10 seconden dicht tegen de zijkant van het doosje (ter hoogte van het diamantpoeder, het streepje aan de zijkant, het dichtst bij de kant van de sensordraden) en haal hem daarna weer weg.
2. Observeer wat er met het signaal in de grafiek gebeurt.
3. Gebruik de streepjes op de zijkant van het doosje om te onderzoeken hoe het signaal verandert bij verschillende afstanden, of vergelijk verschillende magneten met elkaar.

#### Optie B: Helmholtz-spoelen (elektromagneten)
1. Zorg dat de externe voeding **uit** staat. Sluit de twee rode banaanstekkers aan op de pluspool ($+$) en de twee zwarte op de minpool ($-$).
2. Zet de voeding kort aan (maximaal 10 tot 20 seconden, nooit langer dan 1 minuut!) en bekijk het effect op de grafiek.
3. Varieer de stroomsterkte en bekijk hoe de sterkte van het magneetveld de fluorescentie beïnvloedt.

> Wanner je de USB kabel loskoppelt, stopt de meting en blijven de laatste meetresultaten staan.

## Resultaten

Hieronder zie je een voorbeeld van een typische meting. Op de verticale as staat de intensiteit van de fluorescentie (*Counts*). Op een gegeven moment wordt gedurende ongeveer 10 seconden een magneet bij het diamantpoeder gehouden.

<img src="./media/nv/meting.png" width="450"/>

## Uitleg

Waarom verandert de hoeveelheid rood licht als je een magneet bij het diamantpoeder houdt? Dat kunnen we verklaren aan de hand van het onderstaande energieniveauschema van een NV-center.

<img src="./media/nv/NV-transitions.svg" width="400"/>
<br>

*(Diagram door BonPhire, BY-SA 4.0, https://commons.wikimedia.org/wiki/File:NV-transitions.svg)*

### Spintoestanden en energieniveaus
In een negatief geladen $\text{NV}^{-}$-center wijzen zes elektronen richting het gat: vier daarvan vormen gepaarde setjes (waarbij hun spins elkaar opheffen), en de overige twee ongepaarde elektronen richten hun spins parallel aan elkaar. Samen gedragen zij zich als één systeem met **spin $1$**. 

In de quantummechanica kan een spin-$1$-systeem maar drie discrete oriëntaties (quantumtoestanden) aannemen ten opzichte van de as van het NV-center, aangeduid met het spin-quantumgetal $m_s$:
* $m_s = 0$ (geen spincomponent langs de as van het NV-center; de doorgetrokken lijn onderaan in het diagram)
* $m_s = -1$ (spin tegengesteld aan de as; de gestreepte lijn)
* $m_s = +1$ (spin langs de as; de gestippelde lijn)

Omdat een elektron negatief geladen is, wijst zijn magnetische noordpool precies tegengesteld aan zijn spinrichting. Zonder extern magneetveld maakt die oriëntatie niet uit en liggen de energieniveaus van $m_s = +1$ en $m_s = -1$ op precies dezelfde hoogte.

>**negatief geladen**
>In een NV-center wijzen vijf elektronen richting het lege gat: drie ongebonden valentie-elektronen van de omliggende koolstofatomen en twee niet-bindende elektronen van het stikstofatoom (dat vijf valentie-elektronen heeft en er drie gebruikt voor bindingen). Omdat het energetisch gunstig is, vangt het defect vanuit het omringende diamantkristal nog een zesde elektron in, waardoor het centrum een netto negatieve lading ($\text{NV}^-$) krijgt. Alleen met dit even aantal van zes elektronen ontstaat het spin-$1$-systeem waarmee we het magnetisch veld kunnen uitlezen.

### Fluorescentie (groene en rode pijlen)
* **Aanslaan (groene pijlen):** Het groene laserlicht brengt elektronen vanuit zowel $m_s = 0$ als $m_s = \pm 1$ omhoog naar een aangeslagen toestand. Hierbij blijft de spin behouden.
* **Terugvallen (rode pijlen):** Vanuit de aangeslagen toestand vallen de elektronen terug naar de grondtoestand. Daarbij zenden ze een **rood foton** uit. Dit is het fluorescentielicht dat de sensor meet.

### De 'donkere' omweg (grijze pijlen)
Er is nog een tweede manier om terug te vallen naar de grondtoestand: via de tussengelegen **singlet-toestanden** (in het midden van het diagram).
* Bij deze route komt **geen zichtbaar rood licht** vrij (niet-radiatief verval).
* Deze donkere omweg is veel waarschijnlijker vanuit de $m_s = \pm 1$ toestanden (dikke grijze pijl) dan vanuit de $m_s = 0$ toestand (lichte grijze pijl).
* Kortom: elektronen in $m_s = 0$ geven **veel rood licht**, terwijl elektronen in $m_s = \pm 1$ vaker via de donkere route terugvallen en dus **minder rood licht** geven.

### Het Zeeman-effect: waarom een magneet de energie verschuift
Zodra je een extern magnetisch veld aanbrengt, gaan de magnetische momenten van de spintoestanden reageren op dat veld. Net als bij een kompasnaald hangt de magnetische energie nu af van de stand van de spin:
* Bij **$m_s = -1$** wijst het magnetisch moment met het magneetveld mee. Dit is energetisch gunstig: het energieniveau schuift **omlaag** en komt steeds dichter bij de $m_s = 0$ grondtoestand te liggen.
* Bij **$m_s = +1$** staat het magnetisch moment tegen het magneetveld in. Dit kost energie: het energieniveau schuift **omhoog**.
* Bij **$m_s = 0$** is er geen magnetisch moment langs de as, waardoor dit energieniveau op dezelfde hoogte blijft liggen.

Deze opsplitsing van energieniveaus door een magneetveld heet het **Zeeman-effect** (rechtsonder in het diagram). Doordat de niveaus $m_s = 0$ en $m_s = -1$ dichter bij elkaar komen (het blauwe vak), ontstaat er een **menging (superpositie)** tussen beide toestanden. Hoe sterker het magnetisch veld, hoe groter de kans dat een elektron zich in de $m_s = -1$ toestand bevindt — en dus via de 'donkere' omweg terugvalt zonder rood licht uit te zenden.

Omdat elektronen vanuit $m_s = -1$ vaker de 'donkere' omweg via de singlet-toestand nemen, **neemt de totale hoeveelheid rood fluorescentielicht af** zodra je een magneet in de buurt houdt!

## Conclusie

Met dit experiment heb je aangetoond dat de fluorescentie van NV-centers in diamant afneemt onder invloed van een extern magnetisch veld. Omdat de mate van afname afhangt van de sterkte van het veld, vormt dit systeem de basis voor uiterst gevoelige **quantumsensoren**.

## Opdrachten

Beantwoord de onderstaande vragen om de natuurkunde achter dit experiment verder te doorgronden. De vragen lopen op in moeilijkheidsgraad.

1. Waarom is het acrylplaatje, waarop de diamantjes zijn gelijmd, rood? 

2. Beschrijf wat er in jouw meting gebeurde met de fluorescentie zodra je het magneetveld aanbracht.

3. **Signaalanalyse en PPM (Basis)**
   * Lees in jouw meting de maximale daling in **PPM** af en reken deze waarde om naar een procentuele afname van het fluorescentiesignaal. Controleer je antwoord met de ruwe *counts* uit de bovenste grafiek.

4. **Fotonenergie en Stokes-shift (Basis)**
   De groene laser zendt licht uit met een golflengte van $\lambda_{\text{groen}} = 520\text{ nm}$. Het uitgezonden fluorescentielicht heeft een golflengte rond $\lambda_{\text{rood}} = 680\text{ nm}$.
   * Bereken het energieverschil in elektronvolt ($\text{eV}$) tussen een geabsorbeerd groen foton en een uitgezonden rood foton.
   * Waar blijft dit energieverschil?

5. **Nulveld-splitsing en Zeeman-effect (Gemiddeld)**
   Zonder extern magneetveld ligt het energieniveau van $m_s = \pm 1$ een fractie hoger dan dat van $m_s = 0$. Dit heet de *zero-field splitting* en correspondeert met een frequentie van $D = 2{,}87\text{ GHz}$.
   * Bereken dit energieverschil in $\text{eV}$.
   * In een magnetisch veld schuift het $m_s = -1$ niveau omlaag met $\Delta E = \gamma \cdot h \cdot B$, waarbij de gyromagnetische verhouding $\gamma = 28{,}0\text{ GHz/T}$ is. Bij welke magnetische veldsterkte $B$ (in $\text{mT}$) kruist het $m_s = -1$ niveau het $m_s = 0$ niveau?

6. **Diamantpoeder vs. één enkel kristal (Uitdagend)**
   In een diamantkristal heeft een NV-center vier mogelijke kristaloriëntaties (richtingen in het rooster). De mate van Zeeman-splitsing hangt uitsluitend af van de component van het magneetveld **langs de as** van het NV-center ($B_{\parallel}$).
   * In onze opstelling gebruiken we geen enkel kristal, maar **diamantpoeder** (miljoenen microscopisch kleine kristalletjes in willekeurige richtingen). Verklaar waarom we met diamantpoeder wél een duidelijke daling in fluorescentie kunnen meten zonder dat we de magneet heel nauwkeurig hoeven uit te lijnen, maar waarom de procentuele afname van het signaal kleiner is dan bij één perfect uitgelijnd kristal.

## Klaar?

Ruim de opstelling netjes op (vergeet de magneten niet veilig op te bergen!) en ga verder met <a href="./nv2.html">het tweede NV-experiment</a>.

> ### Theorie PPM-signaal
> 
> De verandering in fluorescentie door een magneet is bij kamertemperatuur subtiel: vaak neemt het signaal met minder dan $1\%$ af. Om zulke kleine veranderingen > goed zichtbaar te maken, berekent de onderste grafiek de relatieve verandering in **PPM** (*parts per million*, oftewel miljoensten) ten opzichte van een referentiewaarde:
> 
> $$\text{PPM} = \frac{I - I_{\text{ref}}}{I_{\text{ref}}} \times 10^6$$
> 
> Hierin is $I$ de gefilterde lichtintensiteit en $I_{\text{ref}}$ het gekozen nulpunt. 
> * Een daling van $1\%$ komt overeen met $-10\,000\text{ PPM}$ (en $0{,}1\%$ met $1000\text{ PPM}$). 
> * In de voorbeeldmeting hierboven zakt de intensiteit van het nulpunt ($41\,633\text{ counts}$) naar ongeveer $41\,340\text{ counts}$. Dat is een relatieve > verandering van $\frac{41\,340 - 41\,633}{41\,633} \times 10^6 \approx -7000\text{ PPM}$ (oftewel $-0{,}7\%$).
> 
> Om ruis te onderdrukken zonder dat snelle veranderingen vervagen, bewerkt de applet het ruwe sensorsignaal in drie stappen:
> 
> 1. **Mediaanfilter (standaard 3 punten):** Van de laatste 3 metingen kiest de applet de middelste waarde. Losse uitschieters (*spikes*) door elektronische ruis worden zo direct weggefilterd.
> 2. **Slimme middeling / *Sigma-filter* (standaard 8 punten, drempel $100\text{ PPM}$):** De applet middelt de laatste 8 metingen om kleine ruis glad te strijken, maar neemt *alleen* punten mee die minder dan $100\text{ PPM}$ afwijken van de nieuwste meting. Zodra je een magneet bij het doosje houdt en het signaal plotseling zakt, wordt die sprong daardoor **niet** langzaam uitgesmeerd, maar blijft de steile stap direct zichtbaar.
> 3. **Referentiewaarde ($I_{\text{ref}}$):** Standaard werkt de applet met een **vast nulpunt** (ingesteld bij de start of zodra je op *Zet Nulpunt* klikt). Vink je *Meelopend nulpunt* aan, dan schuift $I_{\text{ref}}$ langzaam mee als een voortschrijdend gemiddelde (standaard over 50 punten). Dat is handig als de laser nog langzaam opwarmt, maar bij een langdurige meting met een magneet kruipt de PPM-waarde dan ook weer langzaam terug naar nul.

### Suggesties voor vervolgonderzoek

Wil je dit experiment verder uitbreiden (bijvoorbeeld voor een profielwerkstuk)? Dan kun je de volgende vragen onderzoeken:

* Hoeveel groen laserlicht lekt er door $3\text{ mm}$ rood acrylaat heen (zonder diamantpoeder)? Is dit een bron van systematische fouten?
* Wat is het precieze verband tussen de afstand van een neodymiummagneet tot het diamantpoeder en de afname in fluorescentie?
* Hoe gevoelig is de diamantsensor voor kleine variaties in de stroomsterkte door de Helmholtz-spoelen?
* Kun je de opstelling kalibreren met bekende magnetische veldsterktes om er een echte, kwantitatieve magneetsensor van te maken?

*Practicumhandleiding QuantumLab TU Delft | Door: Rutger Ockhorst, Lodewijk Koopman, Mark Melotto en Silvester Infante Ferreira | Contact: qlab@tudelft.nl | Financiering: QDNL / Nationaal Groeifonds*