# Bell-test (CHSH-test)

## Inleiding

In dit experiment onderzoek je een van de belangrijkste vragen uit de moderne natuurkunde:

> Hebben eigenschappen van deeltjes al een vaste waarde voordat we meten, of worden deze eigenschappen pas bepaald tijdens de meting?

Om deze vraag te onderzoeken worden verstrengelde fotonen gebruikt. De onderlinge correlaties tussen de metingen worden vervolgens vergeleken met de voorspellingen van klassieke natuurkunde en quantummechanica.

In 1964 liet de natuurkundige John Bell zien dat klassieke theorieën waarin eigenschappen vooraf vastliggen slechts een beperkte correlatie kunnen voorspellen. Deze beperking staat bekend als **Bell's ongelijkheid**.

Met behulp van een CHSH-test wordt onderzocht of deze ongelijkheid wordt geschonden.

---

## Leerdoelen

Na afloop van dit experiment kun je:

- uitleggen wat verstrengeling is;
- uitleggen wat Bell's ongelijkheid beschrijft;
- correlatiefactoren berekenen uit meetgegevens;
- de CHSH-parameter bepalen;
- beoordelen of de experimentele resultaten overeenkomen met klassieke of quantummechanische voorspellingen.

---

## Theorie

### Quantumverstrengeling

Wanneer twee quantumdeeltjes gezamenlijk worden beschreven door één quantumtoestand spreken we van **verstrengeling**.

Bij verstrengelde fotonen ligt de polarisatierichting van de afzonderlijke fotonen niet vast. Toch blijken de meetresultaten sterk gecorreleerd te zijn.

Wanneer één foton wordt gemeten, kunnen de resultaten van beide metingen niet onafhankelijk van elkaar worden beschreven.

Verstrengeling is een fundamenteel verschijnsel binnen de quantummechanica en vormt de basis van quantumcommunicatie en quantumcomputers.

---

### Lokale verborgen variabelen

Volgens een klassieke beschrijving zouden de fotonen bij hun ontstaan verborgen instructies kunnen meekrijgen.

Deze verborgen instructies bepalen dan vooraf welke uitkomst een meting zal geven.

Een dergelijke theorie wordt een theorie van **lokale verborgen variabelen** genoemd:

- de eigenschappen liggen vooraf vast;
- informatie kan zich niet sneller dan het licht verplaatsen.

Lange tijd werd gedacht dat zo'n beschrijving mogelijk moest zijn.

---

### Bell's ongelijkheid

John Bell bewees dat elke theorie met lokale verborgen variabelen moet voldoen aan een maximale correlatie.

De meest gebruikte vorm is de CHSH-ongelijkheid:

```{math}
:label: CHSH

S = E(a,b)+E(a',b)+E(a',b')-E(a,b')
```

Hierin zijn:

- $a$ en $a'$ twee instellingen van polarisator A;
- $b$ en $b'$ twee instellingen van polarisator B;
- $E$ de correlatiefactor.

Voor alle theorieën met lokale verborgen variabelen geldt:

```{math}
:label: Bell

|S| \le 2
```

Een experimentele waarde groter dan 2 betekent dat een klassieke beschrijving met lokale verborgen variabelen onvoldoende is.

---

### Correlatiefactor

Voor iedere combinatie van polarisatorstanden worden vier aantallen coincidences gemeten:

| Uitkomst detector A | Uitkomst detector B | Aantal |
|---------------------|---------------------|---------|
| + | + | $N_{++}$ |
| + | - | $N_{+-}$ |
| - | + | $N_{-+}$ |
| - | - | $N_{--}$ |

Hieruit wordt de correlatiefactor berekend:

```{math}
:label: correlatie

E=\frac{N_{++}-N_{+-}-N_{-+}+N_{--}}
       {N_{++}+N_{+-}+N_{-+}+N_{--}}
```

De waarde van $E$ ligt altijd tussen -1 en +1.

- $E = 1$ : perfecte correlatie
- $E = -1$ : perfecte anti-correlatie
- $E = 0$ : geen correlatie

---

### Meetinstellingen voor de CHSH-test

De CHSH-test gebruikt vier polarisatorinstellingen:

| Symbool | Hoek |
|----------|--------|
| a | 0° |
| a' | 45° |
| b | 22,5° |
| b' | 67,5° |

Hieruit worden vier correlatiefactoren bepaald:

```{math}
E_1=E(a,b)
```

```{math}
E_2=E(a',b)
```

```{math}
E_3=E(a',b')
```

```{math}
E_4=E(a,b')
```

Om één correlatiefactor te berekenen zijn vier coincidence-metingen nodig: N++ , N+- , N-+ en N--. Daarom bevat de Excel voor iedere correlatiefactor vier meetregels.

In totaal worden dus:

```{math}
4 \times 4 = 16
```

coincidence-metingen uitgevoerd.

Uit deze 16 tellingen berekent Excel de vier correlaties E1 t/m E4 en vervolgens de CHSH-parameter:

```{math}
S=E_1+E_2+E_3-E_4
```

---

### Voorspelling van de quantummechanica

Voor verstrengelde fotonen voorspelt de quantummechanica:

```{math}
:label: quantumcorr

E(\theta)=\cos(2\theta)
```

waarbij $\theta$ het hoekverschil tussen beide polarisatoren is.

> Als je eerder het experiment "Wet van Malus" hebt uitgevoerd, dan kun je de aanvullende theorie lezen die aan het einde van deze handleiding {ref}`malus-theorie`.


Voor de gekozen hoeken volgt:

```{math}
:label: SQM

S = 2\sqrt{2}
```

oftewel:

```{math}
:label: SQMnumeriek

S \approx 2,83
```

Deze waarde is groter dan 2 en schendt dus Bell's ongelijkheid.

---

### Wat betekent een schending van Bell's ongelijkheid?

Wanneer het experiment geeft:

```{math}
:label: klassiek

|S| \le 2
```

dan zijn de resultaten verenigbaar met lokale verborgen variabelen.

Wanneer het experiment geeft:

```{math}
:label: quantum

|S| > 2
```

dan kunnen lokale verborgen-variabele theorieën de resultaten niet verklaren.

De metingen ondersteunen dan de quantummechanische beschrijving van verstrengeling.

---

## Benodigdheden

- Bell-test opstelling met bron van verstrengelde fotonen
- Twee gemotoriseerde, draaibare polarisatoren
- Twee detectoren
- Coincidence teller
- Computer met meetsoftware
- Excelbestand {Download}`CSHS_test.xlsx<./media/bell/CSHS_test.xlsx>`

---

## Werkwijze

### Deel 1: Opstelling controleren

0. De opstelling bestaat uit twee onderdelen: De control-unit (links) en de verstrengelde fotonenbron met polarizers (rechts). We werken alleen met de control-unit. **Raak de rechter-unit NIET aan.**
1. Schakel de opstelling in. (aan/uitschakelaar links aan de achterkant van de control-unit, boven het powercord).
2. Stel het laservermogen in op circa 80% en schakel de laser in. Stel de laser in op diagonal. (vraag docent).
Figuur 1: Laserpower
<img src="./media/bell/laser_on.jpeg"
style="width:6.26042in;height:4.71875in" alt="figuur 1" />
3. Stel het tijd window correct in waarin de coïncidenties worden gemeten. (vraag docent).
Figuur 2: Timing
<img src="./media/bell/timing.jpeg"
style="width:6.26042in;height:4.71875in" alt="figuur 2" />

<br><br>
(Is de nul (0) niet in het midden, reload dan de gui:)
Figuur 3: Reload_GUI
<img src="./media/bell/gui-reload.jpeg"
style="width:6.26042in;height:4.71875in" alt="figuur 3" />

4. Controleer of beide detectoren signalen registreren en controleer of coincidence-metingen zichtbaar zijn (middelste).
Figuur 4: Detect
<img src="./media/bell/detect.jpeg"
style="width:6.26042in;height:4.71875in" alt="figuur 4" />

5. Controleer de polarizer instellingen door deze aan te passen in de interface. Zet de hoek van beide polarizers bijvoorbeeld beide op 0 graden:
Figuur 5: polarizers
<img src="./media/bell/polarizers.jpeg"
style="width:6.26042in;height:4.71875in" alt="figuur 5" />

---

### Deel 2: Meting combinatie 1

Stel de polarisatoren in op:

| Polarisator A | Polarisator B | Coïncidenties (/s) | 
|--------------|--------------|--------------|
| 0° | 22,5° |  |

Meet het aantal coincidences per seconde. De waarde veranderd continu een beetje: Schat zelf een gemiddelde.

Voer het aantal in het Excelbestand in.

Meet vervolgens:

| Polarisator A | Polarisator B | Coïncidenties (/s) | 
|--------------|--------------|--------------|
| 0° | 112,5° | |
| 90° | 22,5° | |
| 90° | 112,5° | |

Vul alle vier waarden in.

---

### Deel 3: Meting combinatie 2

Meet voor:

| Polarisator A | Polarisator B |Coïncidenties (/s) | 
|--------------|--------------|--------------|
| 45° | 22,5° | |
| 45° | 112,5° | |
| 135° | 22,5° | |
| 135° | 112,5° | |

Voer alle coincidences in.

---

### Deel 4: Meting combinatie 3

Meet voor:

| Polarisator A | Polarisator B |Coïncidenties (/s) | 
|--------------|--------------|--------------|
| 45° | 67,5° | |
| 45° | 157,5° | |
| 135° | 67,5° | |
| 135° | 157,5° | |

Voer alle coincidences in.

---

### Deel 5: Meting combinatie 4

Meet voor:

| Polarisator A | Polarisator B |Coïncidenties (/s) | 
|--------------|--------------|--------------|
| 0° | 67,5° | |
| 0° | 157,5° | |
| 90° | 67,5° | |
| 90° | 157,5° | |

Voer alle coincidences in.

---

## Verwerking

Open het Excelbestand.

Voor iedere meetcombinatie berekent Excel automatisch:

```{math}
:label: Ewaarde

E_i=
\frac{N_{++}-N_{+-}-N_{-+}+N_{--}}
     {N_{++}+N_{+-}+N_{-+}+N_{--}}
```

Hieruit worden berekend:

- $E_1$
- $E_2$
- $E_3$
- $E_4$

Vervolgens berekent Excel automatisch:

```{math}
:label: SlotS

S = E_1 + E_2 + E_3 - E_4
```

---

## Resultaten

### Tabel 1

| Grootheid | Waarde |
|------------|---------|
| $E_1$ | |
| $E_2$ | |
| $E_3$ | |
| $E_4$ | |
| $S$ | |

---

## Vragen

### Vraag 1

Welke waarde voorspelt een theorie met lokale verborgen variabelen maximaal voor $|S|$?

---

### Vraag 2

Welke waarde voorspelt de quantummechanica voor een ideale opstelling?

---

### Vraag 3

Vergelijk jouw experimentele waarde met beide voorspellingen.

---

### Vraag 4

Wordt Bell's ongelijkheid geschonden?

---

### Vraag 5

Welke meetonzekerheden of experimentele fouten kunnen ervoor zorgen dat jouw gemeten waarde afwijkt van de ideale waarde?

---

## Conclusie

Beschrijf:

1. De gemeten waarde van $S$.
2. Of Bell's ongelijkheid is geschonden.
3. Of de resultaten beter overeenkomen met een klassieke beschrijving of met de quantummechanica.
4. Wat deze uitkomst zegt over verstrengeling.

---

## Verdieping

In 1964 publiceerde John Bell zijn beroemde ongelijkheid.

Experimentele tests door onder andere:

- John Clauser
- Alain Aspect
- Anton Zeilinger

lieten zien dat Bell's ongelijkheid daadwerkelijk wordt geschonden.

Voor dit werk ontvingen Clauser, Aspect en Zeilinger de Nobelprijs voor Natuurkunde in 2022.

Bell-testen vormen tegenwoordig de basis van:

- quantumcommunicatie;
- quantumcryptografie;
- quantum repeaters;
- quantumcomputers.


(malus-theorie)=
## Wet van Malus
### Voorspelling van de quantummechanica

In het vorige practicum over de wet van Malus heb je gezien dat de kans dat een foton door een polarisator wordt doorgelaten gegeven wordt door:

```{math}
:label: malus

P=\cos^2(\theta)
```

Hierin is $\theta$ het hoekverschil tussen de polarisatierichting van het foton en de transmissierichting van de polarisator.

Bij de Bell-test meten we echter niet de kans op doorgang van één foton, maar de correlatie tussen twee metingen aan een paar verstrengelde fotonen.

Voor een paar verstrengelde fotonen voorspelt de quantummechanica dat:

```{math}
:label: zelfde

P_{zelfde}=\cos^2(\theta)
```

waarbij $P_{zelfde}$ de kans is dat beide detectoren dezelfde uitkomst registreren.

De kans op verschillende uitkomsten is dan:

```{math}
:label: verschillend

P_{verschillend}=\sin^2(\theta)
```

De correlatiefactor wordt gedefinieerd als:

```{math}
:label: corrdef

E=P_{zelfde}-P_{verschillend}
```

Invullen van de kansen levert:

```{math}
:label: corruitwerking

E=\cos^2(\theta)-\sin^2(\theta)
```

Met behulp van de goniometrische identiteit

```{math}
:label: identiteit

\cos(2\theta)=\cos^2(\theta)-\sin^2(\theta)
```

volgt:

```{math}
:label: quantumcorr

E(\theta)=\cos(2\theta)
```

De correlatie in de Bell-test volgt dus rechtstreeks uit dezelfde fysica als de wet van Malus.

#### Voorbeeldwaarden

| Hoekverschil $\theta$ | $E(\theta)$ |
|----------------------|-------------|
| 0° | 1,00 |
| 22,5° | 0,71 |
| 45° | 0,00 |
| 67,5° | -0,71 |
| 90° | -1,00 |

Hieruit blijkt dat de correlatie geleidelijk verandert van volledig gecorreleerd ($E=1$) naar volledig anti-gecorreleerd ($E=-1$).

#### Voorspelling voor de CHSH-test

De hoeken in de CHSH-test zijn zo gekozen dat de CHSH-parameter een maximale waarde krijgt.

Voor:

| Symbool | Hoek |
|----------|------|
| $a$ | 0° |
| $a'$ | 45° |
| $b$ | 22,5° |
| $b'$ | 67,5° |

geldt:

```{math}
:label: SQM

S = E(a,b)+E(a',b)+E(a',b')-E(a,b')
```

Voor de gekozen hoeken geldt:

```{math}
E(22{,}5^\circ)=\cos(2\cdot(22,5))=\cos(45^\circ)=0{,}707
``` 

Invullen van de quantummechanische correlaties geeft:

```{math}
:label: SQMuitwerking

S =
0{,}707 +
0{,}707 +
0{,}707 -
(-0{,}707) =
4 \times 0{,}707 =
2{,}828
```

zodat:

```{math}
:label: SQMnumeriek

S \approx 2{,}83
```

of:

```{math}
:label: SQMexact

S = 2\sqrt{2}
```

Dit is groter dan de maximale waarde die mogelijk is voor een theorie met lokale verborgen variabelen (Bell's ongelijkheid):

```{math}
:label: Bellgrens

|S| \le 2
```

De quantummechanica voorspelt dus een schending van Bell's ongelijkheid.