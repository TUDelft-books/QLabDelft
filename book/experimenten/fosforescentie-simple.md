# Fosforescentie 1
practicumhandleiding

```{figure} ./media/fluorescentie-simple/doosje-open.jpeg
    :width: 250
    :name: open_doosje
    :align: center 
```
## Inleiding
In het kort werkt dit experiment als volgt: We plaatsen een fosforescerende materiaal in een doosje en belichten dit met UV licht. Vervolgens meten we met een foto-diode (fototransistor) en een Arduino elke tijdstap (0,2 (s)) de hoeveelheid licht en geven dit weer in een grafiek. Hieruit kunnen we de halfwaardetijd bepalen van het fosforescerende materiaal.
<br>
Bij fosforescentie blijft, in tegenstelling tot bij fluorescentie, een materiaal vrij lang nagloeien. Bij fluorescentie is dit nanoseconden, bij fosforescentie duurt dit millisecondes tot uren. Dit proces is eenvoudig(er) meetbaar. Waarom fosforescentie zoveel langer duurt, heeft te maken met *spin* en is te vinden in de theorie aan het einde.

### Leerdoelen
* De leerling kan het verschil uitleggen tussen fluorescentie en fosforescentie, inclusief het begrip halfwaardetijd.
* De leerling kan beschrijven hoe spin en het Pauli‑uitsluitingsprincipe leiden tot het vertraagde verval bij fosforescentie.
* De leerling kan met behulp van een eenvoudige opstelling met een Arduino meetgegevens verzamelen van een fosforescerend materiaal.
* De leerling kan een vervalcurve analyseren en een exponentiële fit of machtswet-fit uitvoeren.
* De leerling kan uit meetgegevens en fitparameters de halfwaardetijd bepalen en berekenen.
* De leerling kan uitleggen waarom fosforescentie in niet‑ideale kristallen beter beschreven wordt door een machtswet dan door een enkelvoudig exponentieel verval.
* De leerling kan reflecteren op de betrouwbaarheid van verschillende fitmethodes en op de invloed van het begin- en staartgedeelte van de meetcurve.

## Materiaal
<img src="./media/fluorescentie-simple/doosje.jpeg" style="width: 50%;">
<br>

* Fosforescentiedoosje
* Weerstand van $470\text{ k}\Omega$ (aangesloten op A0 en GND; in A0 zitten dus 2 pootjes!)
* Aansluitkabels (4 stuks)
* Arduino Uno of Leonardo + case en USB-kabel (vooraf geprogrammeerd)
* Fosforescerend sample (qlab in glow-in-the-dark PLA)

*(Voor docenten/TOA's: de volledige bouwinstructies, componentnummers en het 3D-printbestand staan onderaan in de sectie **Bouwbeschrijving**.)*

**Sluit (zonodig) de 4 kabels van het doosje op de juiste manier aan. Vergeet daarbij niet de weerstand!**

In de tabel staat hoe je de kabels moet aansluiten **van links naar rechts** t.o.v. de voorkant van het doosje (zie foto). **Let niet op de kleuren!**

<img src="./media/fluorescentie-simple/doosje-kabels.jpeg" style="width: 50%;">
<br>

| doosje | 1 | 2 | 3 | 4 |
|-----|-----|-----|-----|-----|
| Arduino | GND | 6~ | 5V | A0 |

Het schakelschema staat hieronder. De kleuren van de kabels zijn een voorbeeld - bij je doosje **zijn de kleuren anders!**

```{figure} ./media/fluorescentie-simple/schema-nummer.jpeg
    :width: 700
    :name: schema_nummer
    :align: left
```


## Meten
Met de link hieronder wordt via javascript code in een webpagina de spanning die de Arduino meet weergegeven. De gemeten spanning is een maat voor de hoeveelheid licht die op de fototransistor valt. 

<br>
<a href="./media/fluorescentie-simple/measure-versie12.html" target="_blank">Open de webpagina om te meten</a>
<br><br>

1) Open het doosje door een beetje op de voorkant van de onderzijde te drukken en tegelijk de bovenkant omhoog te draaien naar achteren.
2) Bekijk de binnenkant: Beneden bevindt zich fosforescerend, zelfklevend papier. Aan de binnenkant van de deksel bevinden zich links een matte UVled en rechts de fototransistor.
3) Sluit het doosje.
4) Sluit de USB poort aan. 
5) Open bovenstaande link met een **Chrome** of Edge browser en 
6) Druk op **"Verbinden"** om de verbinding te maken met de Arduino en geef de USB poort toestemming.  
7) De meting begint vanzelf. Als de doos dicht is, is de spanning laag (bijna 0V), als de doos open is dan is de spanning hoog (bijna 5V). Probeer maar.
8) Sluit de doos, stel de meettijd in op 30 seconden en druk op **"UV aan & start meeting"**. De UV lamp in de doos schijnt standaard 5 seconden op het sample. 
9) Na 5 seconden reset de grafiek en meet hij verder en stopt vanzelf aan het einde van de meettijd.
10) Lees de halfwaardetijd op minstens 2 verschillende plaatsen zo nauwkeurig mogelijk af en noteer deze ergens. Bij voorbeeld aan het begin en vanaf 3 seconden oid. Is dit hetzelfde?
11) Herhaal de meting nog tweemaal. Zijn de resultaten reproduceerbaar?
12) Druk op de Halfwaardetijd-fit knop. Herken je de functie? De B staat voor achtergrond. Het programma probeert een fit te maken, maar deze is niet erg goed. 
13) Probeer nu met de Handmatige halfwaardecurve knop een betere fit te krijgen:
14) Druk op de Handmatige halfwaardecurve knop en stel met de schuiven de achtergrond in en ook $I_0$. Probeer vervolgens met de laatste schuif de fit zo goed mogelijk passen te krijgen. (Als de grafiek raar zoomt kun je dat herstellen door 2x op de halfwaardetijd-fit knop te drukken).
15) Hoe groot is de best passende halfwaarde tijd? Komt die overeen met de waardes die je vond bij **10**?
16) Zoals je hebt gemerkt is de fit niet geweldig passend. Probeer nu de Machtswet-fit eens...die past perfect! Meer hierover in de theorie. Noteer nu eerst de (fit-)variabelen.
17) Doe nu een een langere meeting, van een minuut of langer: Wat valt je op aan de halfwaardetijd-fit als je de eerste 10 seconden negeert? 
18) Herhaal het experiment eventueel met een andere sample.

Als alternatief is het ook mogelijk de html-pagina hieronder te downloaden en vervolgens te openen in een **Chrome** of Edge browser.
{Download}`software<./media/fluorescentie-simple/measure-versie12.html>`

## Opdrachten
Bestudeer de theorie (onderaan) als je dat nog niet gedaan hebt en beantwoord vervolgens de volgende vragen:

1) Is de halfwaardetijd tijdens fosforescentie de hele tijd hetzelfde? Kun je daarom spreken van één halfwaardetijd bij fosforescentie?
2) Leg uit wat (je denkt dat) er gebeurt met de halfwaardetijd wanneer je je sample eerst heel erg warm maakt voordat je gaat meten.
3) Leg uit waarom men normaal gesproken onderzoek doet naar fosforescentie bij temperaturen waarbij stikstof vloeibaar is.
4) Leg uit of je denkt dat temperatuurinvloed bij radioactieve stoffen anders is.

Lees de theorie *"Waarom welk verband"* en vervolgens *"Simulatiespel van het fosforescentie-vervalmodel"*. Speel de simulatie een aantal maal en beantwoord daarna de volgende vragen:

5) Wat is telkens de halfwaarde"tijd" / het halfwaarde"aantal"?
6) Waarom is niet de halfwaardetijd-fit (exponentiële fit), maar juist de machtswet-fit de beste wiskundige beschrijving van het vervalproces van fosforescentie?

*Als je tijd over hebt:*
7) Bereken met behulp van de theorie onderaan (*Rekenen met de machtswet*) de eerste halfwaardetijd van jouw eigen machtswet-fit.

## Theoretische achtergrond
### Waarom fosforescentie langer duurt dan fluorescentie
Fluorescentie wordt uitgebreid behandeld in de NLT-module **Quantum Ready!**. Hieronder zie je een fluorescentie-energiediagram uit deze module. Een foton brengt een molecuul in de aangeslagen toestand: het elektron komt in een hoger energieniveau. Vervolgens komt er wat energie vrij ($Q$) via een stralingsvrije overgang. Tenslotte valt het elektron terug naar de grondtoestand onder het uitzenden van een foton (met minder energie en dus een andere kleur dan het oorspronkelijke foton). Dit is over het algemeen een proces dat nanoseconden duurt.

```{figure} ./media/fluorescentie-simple/energiediagram1.png
    :width: 400
    :name: energiediagram
    :align: center 
Uit de NLT-module Quantum Ready
```

Bij fosforescentie gebeurt iets vergelijkbaars, maar dit proces duurt milliseconden tot uren. Hieronder staat het energiediagram (ook wel Jablonski-diagram genoemd) weergegeven, dat daaronder verder wordt toegelicht.

```{figure} ./media/fluorescentie/Jablonski.png
    :width: 400
    :name: Jablonski
    :align: center 
By Curtis Mobley, from: https://www.oceanopticsbook.info/view/scattering/level-2/theory-fluorescence-and-phosphorescence
```

Een foton brengt een molecuul in de aangeslagen toestand, waarbij een elektron in een hoger energieniveau komt.
Het elektron zat in de grondtoestand in gepaarde toestand: het ene elektron had een spin-up, het andere een spin-down. Dit noemen we een singlettoestand $S_0$ (het totale spin-impulsmoment is hierbij nul). Als één elektron in een hoger niveau komt, blijft zijn spin in eerste instantie behouden ($S_1$). Via een *intersystem crossing* – waarbij het energieverschil stralingsvrij vrijkomt als warmte/roostertrillingen – kan het elektron in een lager gelegen triplettoestand $T_1$ terechtkomen, waarbij de spin van het elektron is geflipt.

Wanneer het elektron vanuit $T_1$ terug wil keren naar de grondtoestand $S_0$, is er een probleem: het heeft nu dezelfde spin als het achtergebleven elektron in $S_0$. Twee elektronen met dezelfde spin in dezelfde toestand is in strijd met het *Pauli-uitsluitingsprincipe*. We noemen deze overgang daarom een **verboden overgang**. De kans dat het elektron via een spinflip (mogelijk gemaakt door spin-baankoppeling) toch terugvalt, is daardoor extreem klein. Dit lange "wachten" op de spinflip (en in halfgeleiders het ontsnappen uit energievallen) zorgt ervoor dat fosforescentie zo lang kan aanhouden.

### Waarom welk verband
Het terugvallen van aangeslagen elektronen en daarbij het vrijkomen van fotonen is een kansproces. We verwachten daarom een afnemend exponentieel verband, waarbij 50% van de fotonen is teruggevallen bij de fosforescentie-halfwaardetijd van het molecuul. 
Echter materiaal eigenschappen van het molecuul zorgen ervoor dat niet alle elektronen een even grote kans hebben. 
In een fosforescerende halfgeleider zoals wij dat hebben kunnen de elektronen in twee banden zitten: De *valentieband* (grondtoestand) met de *gaten* en de *geleidingsband* (aangeslagen-toestand) met de aangeslagen, ontsnapte elektronen (een *gat* is een ontbrekend elektron in een rooster). Het aantal gaten voor elektronen om naar terug te vallen is beperkt. Dit zorgt ervoor dat de eerste elektronen meer kans hebben op een plekje dan de latere elektronen. Hieruit volgt een verval volgens een (tweede orde) machtswet in plaats van een exponentiële functie. Dit wordt onderaan wiskundig toegelicht, net als een simulatiespel van deze twee banden.  
Daarnaast zitten de aangeslagen elektronen in zogenaamde energy-"traps" (vallen) van verschillende diepte. In een perfect molecuul/kristalrooster hebben alle traps dezelfde diepte en zijn er oneindig veel gaten, wat leidt tot exponentieel verval. Maar in de dit geval zorgen traps van verschillende diepte voor een (ontelbare) optelsom van exponentiële functies: De machtswet. Het laatste deel (de staart) van de machtswet komt overeen met de staart van de halfwaardetijd-fit. De staart en daarmee de gevonden halfwaardetijd van de halfwaardetijd-fit geeft (ook) informatie over hoelang de fosforescentie "doorwerkt".
De combinatie van deze fysische factoren zorgt voor het machtswet-model $I(t) = \frac{a}{(t + t_0)^b}$, waarbij de b in de praktijk kan variëren tussen de 0,2 en 2. 

## Fysisch model en mathematisch model
### Simulatiespel van het fosforescentie verval model
In de link is een simulatiespel te vinden met als doel het kansproces te demonstreren dat achter het fosforescentie verval model zit (de zogenaamde tweede orde kinetiek).
<br><br>
<a href="./media/fluorescentie-simple/spel_perfect4.html" target="_blank">open de simulatie</a>
<br><br>

#### Speluitleg
* Er zijn 30 aangeslagen elektronen en 30 gaten om naar terug te keren.
* Er wordt gegooid met twee 30-kantige dobbelstenen: de ene dobbelsteen bepaalt het aangeslagen elektron dat mag recombineren (bijvoorbeeld het 12e elektron). De andere dobbelsteen bepaalt het gat waarnaar het elektron mag terugkeren (bijvoorbeeld het 28e gat). Aan beide voorwaarden moet voldaan worden voor een geslaagde recombinatie.
* Druk op **"Gooi"** om handmatig te gooien, of op **"Auto"** om de computer voor jou te laten gooien (en op **"Stop Auto"** als het te lang doorgaat).
* Druk op **"Machtswetfit"** om een eerste-orde machtswet op het aantal deeltjes te fitten, en vergelijk dit met **"Exponentiële fit"**. *(Let op: bij een eerste-orde machtswet voor het aantal deeltjes hoort een tweede-orde machtswet voor de lichtintensiteit – denk aan radioactiviteit: de activiteit is de afgeleide van het aantal deeltjes naar de tijd.)*
* Druk op **"Reset"**.
* Zet nu de **$\infty$-modus** aan. In deze modus heeft de grondtoestand oneindig veel plek en wordt er nog maar met 1 dobbelsteen gegooid.
* Gooi opnieuw (**"Auto"**) en probeer beide fits. Welke past nu het best en waarom?
* Herhaal de vorige 3 stappen nog een paar keer. Wat is je conclusie?


## Extra
### Wiskundige afleiding van de machtswet

De machtswet kan worden afgeleid uit de kansrekening van het spelmodel. Eerst bepalen we de kans op een succesvolle verplaatsing tijdens één worp. Vervolgens vertalen we deze kans naar een differentiaalvergelijking. Door deze vergelijking op te lossen vinden we een machtswet voor het verval.

#### 1. Kans op een succesvolle verplaatsing

We bekijken het model met twee rijen van elk $S=30$ vakjes. In rij H (aangeslagen toestand) bevinden zich $n_H$ elektronen.

Tijdens één worp moet aan twee onafhankelijke voorwaarden worden voldaan:

1. De rode dobbelsteen moet een bezet vakje in rij H (aangeslagen toestand) aanwijzen.
2. De groene dobbelsteen moet een leeg vakje in rij L (grondtoestand) aanwijzen.

De kans op een bezet vakje in H is

$$
P(H)=\frac{n_H}{S}.
$$

Het aantal elektronen in rij L is gelijk aan het aantal elektronen dat uit H is verdwenen:

$$
n_L=S-n_H.
$$

Het aantal lege vakjes in L is dan

$$
S-n_L=S-(S-n_H)=n_H.
$$

De kans op een leeg vakje in L wordt dus

$$
P(\overline{L})=\frac{n_H}{S}.
$$

Omdat beide gebeurtenissen onafhankelijk zijn, is de totale overgangskans

$$
\wp(H\rightarrow L)
=
P(H)\cdot P(\overline{L})
=
\frac{n_H}{S}\cdot\frac{n_H}{S}
=
\left(\frac{n_H}{S}\right)^2.
$$

De kans op een succesvolle overgang is dus evenredig met $n_H^2$.

#### 2. Van kans naar differentiaalvergelijking

Wanneer we veel worpen beschouwen, kunnen we de tijd als continu behandelen. De afname van het aantal elektronen in rij H is dan evenredig met de overgangskans.

Daarom schrijven we

$$
-\frac{dn_H}{dt}=k\,n_H^2,
$$

waarbij $k$ een evenredigheidsconstante is.

Deze vergelijking staat bekend als een tweede-orde vervalvergelijking.

#### 3. Oplossen van de differentiaalvergelijking

We scheiden eerst de variabelen:

$$
\frac{dn_H}{n_H^2}=-k\,dt.
$$

Vervolgens integreren we beide kanten:

$$
\int\frac{1}{n_H^2}\,dn_H
=
\int -k\,dt.
$$

Dit levert op:

$$
-\frac{1}{n_H(t)}
=
-kt+C.
$$

Met de beginvoorwaarde $$n_H(0)$$ volgt:

$$
\frac{1}{n_H(t)}-\frac{1}{n_H(0)}
=
kt.
$$

#### 4. Herschrijven naar een machtswet

We lossen deze vergelijking op naar $$n_H(t)$$:

$$
\frac{1}{n_H(t)}
=
kt+\frac{1}{n_H(0)}.
$$

Omkeren van beide zijden geeft

$$
n_H(t)
=
\frac{n_H(0)}
     {1+n_H(0)kt}.
$$

Deze formule kan worden herschreven als

$$
n_H(t)
=
\frac{1/k}
     {t+\frac{1}{n_H(0)k}}.
$$

Definiëren we

$$
\alpha=\frac{1}{k}
\qquad\text{en}\qquad
t_0=\frac{1}{n_H(0)k},
$$

dan krijgen we

$$
n_H(t)=\frac{\alpha}{t+t_0}.
$$

Dit is een machtswet met exponent \(-1\), omdat

$$
n_H(t)\propto (t+t_0)^{-1}.
$$

#### 5. Lichtintensiteit

De gemeten lichtintensiteit is evenredig met de snelheid waarmee de aangeslagen toestanden verdwijnen:

$$
I(t)\propto -\frac{dn_H}{dt}.
$$

Uit de differentiaalvergelijking volgt

$$
-\frac{dn_H}{dt}=k\,n_H^2.
$$

Dus

$$
I(t)\propto n_H^2.
$$

Omdat

$$
n_H(t)\propto \frac{1}{t+t_0},
$$

volgt

$$
I(t)\propto \frac{1}{(t+t_0)^2}.
$$

De lichtintensiteit volgt dus een machtswet met exponent $-2$.

Bij echte glow-in-the-dark-materialen, zoals ZnS:Cu (koper-geactiveerd zinksulfide), wordt vaak een exponent tussen 1 en 2 gemeten. Dat komt doordat in echte materialen meerdere soorten energievallen en relaxatieprocessen tegelijk een rol spelen, terwijl het spelmodel een vereenvoudigde beschrijving geeft.




### Rekenen met de machtswet
Uit de machtswet $I(t) = \frac{a}{(t + t_0)^b}$ is vrij eenvoudig de halfwaardetijd te berekenen: 
<br>
We zoeken het tijdstip $t_{1/2}$ waarop $I(t) = \frac{1}{2} I_0$.
<br>
Op t=0 geldt:
<br>
$I_0 = I(0) = \frac{a}{(0 + t_0)^b} = \frac{a}{t_0^b}$
<br>
dus op tijdstip $t=t_{1/2}$ geldt: 
<br>
$I(t) = \frac{1}{2} I_0 = \frac{1}{2}\frac{a}{t_0^b} = \frac{a}{(t + t_0)^b}$
<br>
wegstrepen a en omdraaien of kruislings-vermenigvuldigen levert:
<br>
$2t_0^b = (t+t_0)^b$
<br>
links en rechts de b-macht wortel nemen:
<br>
$2^{1/b}\cdot t_0 = t+t_0$
<br>
dus:
<br> 
$t = 2^{1/b}\cdot t_0 - t_0$ 
<br>
en netter:
<br>
$t = t_0(2^{1/b}-1)$
<br>

Bijvoorbeeld als je de volgende waarden hebt gevonden: $t_0 = 0.253$ en $b = 0.718$, dan geldt:
<br>
 $t_{1/2} = 0.253 \cdot (2^{1/0.718} - 1) = 0.41 s$.
<br><br>
*Bij een exponentieel verval is de halfwaardetijd constant. Bij een machtswet is dat niet zo. De hierboven berekende $t_{1/2}$​ is alleen de tijd die nodig is om van de beginintensiteit naar de halve beginintensiteit te gaan. Daarna worden de opeenvolgende "halfwaardetijden" steeds groter. Dit is dus heel anders dan bij radioactief verval.*
<br><br>
Je kunt nu zelf narekenen dat voor het tijdstip dat je bijvoorbeeld 1% over hebt, geldt:
% Afleiding van de vervaltijd t_x voor een Power Law

% De basisformule voor intensiteit
%$I(t) = \frac{a}{(t + t_0)^b}

% Stap 1: De beginintensiteit bepalen (t = 0)
%$I_0 = I(0) = \frac{a}{(0 + t_0)^b} = \frac{a}{t_0^b}$

% Stap 2: De conditie voor fractie x opstellen
%$\frac{a}{(t_x + t_0)^b} = x \cdot \frac{a}{t_0^b}$

% Stap 3: De constante a elimineren en de vergelijking omdraaien
%$(t_x + t_0)^b = \frac{t_0^b}{x}$

% Stap 4: De macht b isoleren door te verheffen tot de macht 1/b
%$t_x + t_0 = \left( \frac{t_0^b}{x} \right)^{1/b}$

% Stap 5: Vereenvoudigen en t_x oplossen
%$t_x + t_0 = t_0 \cdot \left( \frac{1}{x} \right)^{1/b}$
%$t_x = t_0 \cdot \left( \frac{1}{x} \right)^{1/b} - t_0$

% Stap 6: De definitieve formule (buiten haakjes halen)
%$t_x = t_0 \cdot \left( \left[ \frac{1}{x} \right]^{1/b} - 1 \right)$

$t_{1\%} = 0,253 \cdot \left( \left[ \frac{1}{0,01} \right]^{1/0,718} - 1 \right) = 153 \text{ s}$


<br>
Wil je de halfwaardetijd uit de machtswet laten berekenen door de computer, gebruik dan deze applet:
<br>
<a href="./media/fluorescentie-simple/halfwaardetijd.html" target="_blank">Open calculating applet</a>
<br><br>


## Bouwbeschrijving
Wil je de opstelling zelf bouwen voor in de klas? Hieronder staan de volledige onderdelen en bestanden:

* **Doosje (3D-geprint):** lichtdicht, met in het deksel $4 \times 1\text{ mm}$ gaatjes geboord. Download hier het 3D-bestand (STL): {Download}`software<./media/fluorescentie-simple/Small box with hinged lid -aangepast-versie-with-holes.stl>`
* **Fototransistor:** Kingbright L-53P3C (korte poot is collector, aangesloten op 5V; lange poot op A0)
* **Weerstand:** $470\text{ k}\Omega$ (aangesloten op A0 en GND)
* **UV-led:** mat (ander uiterlijk dan de fototransistor ter voorkoming van verwarring)
* **Kabels:** Dupont jumper cables M-F, 20 of 30 cm, 4 stuks
* **Microcontroller:** Arduino Uno of Leonardo + case, USB-kabel en voorgeprogrammeerde software ({Download}`software<./media/fluorescentie-simple/ReadVoltageNew.ino>`)
* **Afwerking:** stukje zwart ducktape
* **Sample:** zelfklevend fosforescerend materiaal (accu folie) of glow-in-the-dark PLA.

In de tabel staat hoe je de kabels moet aansluiten **van links naar rechts** t.o.v. de voorkant van het doosje (zie foto). **Let niet op de kleuren!**

<img src="./media/fluorescentie-simple/doosje-kabels.jpeg" style="width: 50%;">
<br>

| doosje | 1 | 2 | 3 | 4 |
|-----|-----|-----|-----|-----|
| Arduino | GND | 6~ | 5V | A0 |

Het schakelschema staat hieronder. De kleuren van de kabels zijn een voorbeeld - bij je doosje **zijn de kleuren anders!**

```{figure} ./media/fluorescentie-simple/schema-nummer.jpeg
    :width: 700
    :name: schema_nummer
    :align: left
```
<br>

```{figure} ./media/fluorescentie-simple/schema.png
    :width: 700
    :name: schema
    :align: left
```



## Bronnen
1) Quantum Ready! NLT module voor havo en vwo 2025, door R. Ockhorst en L. Koopman.
2) James Lincoln; Phosphorescence as an exponential decay. Phys. Teach. 1 March 2021; 59 (3): 220–221. https://doi.org/10.1119/10.0003675
3) Tsai, C. Y., Lin, J. W., Huang, Y. P., & Huang, Y. C. (2014). Modeling and assessment of long afterglow decay curves. TheScientificWorldJournal, 2014, 102524. https://doi.org/10.1155/2014/102524
4) George C. Lisensky, Manish N. Patel, and Megan L. Reich. Experiments with Glow-in-the-Dark Toys: Kinetics of Doped ZnS Phosphorescence. Journal of Chemical Education 1996 73 (11), 1048. https://doi.org/10.1021/ed073p1048
5) Malgieri, M., Rosi, T., Onorato, P., & Oss, S. (2018). Looking at phosphorescence with a smartphone, explaining phosphorescence with a dice toy model. Physics Education, 53(6), Artikel 065016. https://doi.org/10.1088/1361-6552/aaddf1

