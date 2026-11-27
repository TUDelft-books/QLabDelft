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

```math
E_1=E(a,b)
```

```math
E_2=E(a',b)
```

```math
E_3=E(a',b')
```

```math
E_4=E(a,b')
```

Om één correlatiefactor te berekenen zijn vier coincidence-metingen nodig: N++ , N+- , N-+ en N--. Daarom bevat de Excel voor iedere correlatiefactor vier meetregels.

In totaal worden dus:

```math
4 \times 4 = 16
```

coincidence-metingen uitgevoerd.

Uit deze 16 tellingen berekent Excel de vier correlaties E1 t/m E4 en vervolgens de CHSH-parameter:

```math
S=E_1+E_2+E_3-E_4
```

---

### Schema van alle 16 metingen

#### Combinatie 1 → E₁ = E(a,b)

| Meting | Polarisator A | Polarisator B | Betekenis |
|---------|---------|---------|---------|
| 1 | 0° | 22,5° | N++ |
| 2 | 0° | 112,5° | N+- |
| 3 | 90° | 22,5° | N-+ |
| 4 | 90° | 112,5° | N-- |

#### Combinatie 2 → E₂ = E(a',b)

| Meting | Polarisator A | Polarisator B | Betekenis |
|---------|---------|---------|---------|
| 5 | 45° | 22,5° | N++ |
| 6 | 45° | 112,5° | N+- |
| 7 | 135° | 22,5° | N-+ |
| 8 | 135° | 112,5° | N-- |

#### Combinatie 3 → E₃ = E(a',b')

| Meting | Polarisator A | Polarisator B | Betekenis |
|---------|---------|---------|---------|
| 9 | 45° | 67,5° | N++ |
| 10 | 45° | 157,5° | N+- |
| 11 | 135° | 67,5° | N-+ |
| 12 | 135° | 157,5° | N-- |

#### Combinatie 4 → E₄ = E(a,b')

| Meting | Polarisator A | Polarisator B | Betekenis |
|---------|---------|---------|---------|
| 13 | 0° | 67,5° | N++ |
| 14 | 0° | 157,5° | N+- |
| 15 | 90° | 67,5° | N-+ |
| 16 | 90° | 157,5° | N-- |

### Berekening van de correlaties

Voor iedere combinatie geldt:

```math
E=\frac{N_{++}-N_{+-}-N_{-+}+N_{--}}
        {N_{++}+N_{+-}+N_{-+}+N_{--}}
```

Daarna volgt:

```math
S = E_1 + E_2 + E_3 - E_4
```

---

### Voorspelling van de quantummechanica

Voor verstrengelde fotonen voorspelt de quantummechanica:

```{math}
:label: quantumcorr

E(\theta)=\cos(2\theta)
```

waarbij $\theta$ het hoekverschil tussen beide polarisatoren is.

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
- Twee draaibare polarisatoren
- Twee detectoren
- Coincidence teller
- Computer met meetsoftware
- Excelbestand **CSHS test.xlsx**

---

## Werkwijze

### Deel 1: Opstelling controleren

1. Schakel de opstelling in.
2. Controleer of beide detectoren signalen registreren.
3. Controleer of coincidence-metingen zichtbaar zijn.
4. Controleer of beide polarisatoren vrij kunnen draaien.

---

### Deel 2: Meting combinatie 1

Stel de polarisatoren in op:

| Polarisator A | Polarisator B |
|--------------|--------------|
| 0° | 22,5° |

Meet het aantal coincidences.

Voer het aantal in het Excelbestand in.

Meet vervolgens:

| Polarisator A | Polarisator B |
|--------------|--------------|
| 0° | 112,5° |
| 90° | 22,5° |
| 90° | 112,5° |

Vul alle vier waarden in.

---

### Deel 3: Meting combinatie 2

Meet voor:

| Polarisator A | Polarisator B |
|--------------|--------------|
| 45° | 22,5° |
| 45° | 112,5° |
| 135° | 22,5° |
| 135° | 112,5° |

Voer alle coincidences in.

---

### Deel 4: Meting combinatie 3

Meet voor:

| Polarisator A | Polarisator B |
|--------------|--------------|
| 45° | 67,5° |
| 45° | 157,5° |
| 135° | 67,5° |
| 135° | 157,5° |

Voer alle coincidences in.

---

### Deel 5: Meting combinatie 4

Meet voor:

| Polarisator A | Polarisator B |
|--------------|--------------|
| 0° | 67,5° |
| 0° | 157,5° |
| 90° | 67,5° |
| 90° | 157,5° |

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