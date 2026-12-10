# **Studentų valdymo sistema C++**

### Programos įdiegimo instrukcija

Prieš kompiliuojant ir paleidžiant projektą įsitikinkite, kad jūsų kompiuteryje yra įdiegtas C++ kompiliatorius bei CMake (version 3.15) įrankiai. Jei neturite kompilatoriaus, teminale atlikite šiuos žingsnius:

- **Windows:**
```
  winget install BrechtSanders.WinLibs.POSIX.UCRT
```

- **Linux:**
```
  sudo apt update
  sudo apt install clang
```

- **macOS:**
```
  xcode-select --install
```  

Jei neturite CMake, teminale atlikite šiuos žingsnius:
- **Windows:**
```
  winget install Kitware.CMake
```

- **Linux:**
```
  sudo apt update
  sudo apt install cmake
```

- **macOS:**
```
  brew install cmake
```

Kad įsitikinti ar jūsų Cmake yra atinkamos versijos terminale įrašykite:  `cmake --version`  

Sėkmingai įdegus kompilatorių ir CMake galite pereiti prie programos paleidimo. Terminale atlikite tolimesnius žingsnius:
1. **Pereikite į atsiųsto projekto aplanką:**
```
    cd Path/To/StudentuValdymoSistema
```
2. **Sukurkite ir atidarykite laikinąją direktoriją:**
```
    mkdir build
    cd build
```
3. **Sugeneruokite projekto failus per CMake (naudojant Release režimą):**
- **macOS:**
```
    cmake -DCMAKE_BUILD_TYPE=Release ..
```
- **Windows:**
```
    cmake -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release ..
```
4. **Sukompiliuokite projektą:**
```
    cmake --build .
```
5. **Paleiskite sugeneruotą programą:**
    - **Linux / macOS sistemose:** ```./studentu_programa```
    - **Windows sistemoje:** ```.\studentu_programa.exe```  

---

### Naudojimosi instrukcija

Paleidus programą, terminale bus pateikiamas interaktyvus meniu. Programos eiga:

1. **Konteinerio pasirinkimas:** 
  Programos pradžioje jūsų paprašys pasirinkti duomenų konteinerio tipą:

    - **Pasirinkimas `1`** – aktyvuoja `std::vector` paremtą studentų valdymo logiką.
    - **Pasirinkimas `2`** – aktyvuoja `std::list` paremtą studentų valdymo logiką.
    
2. **Pagrindinio meniu veiksmai:**
    - **`1`** – Įvesti studentų duomenis rankiniu būdu (įvedant vardą, pavardę, namų darbų ir egzamino pažymius).
    - **`2`** – Generuoti studentų duomenis bei pažymius atsitiktinai.
    - **`3`** – Nuskaityti studentų duomenis iš egzistuojančio tekstinio failo.
    - **`4`** – Sugeneruoti testavimo failus reikalingus spartos analizei.
    - **`5`** – Padalinti studentus į dvi kategorijas (_vargšiukus_ ir _kietiakus_).
    - **`6`** – Atlikti spartos analizę (matuojant nuskaitymo, rūšiavimo, dalijimo ir failų rašymo laiką).
    - **`7`** – Atlikti studentų dalijimo strategijų greičio analizę.
    - **`8`** – Atlikti klasių testavimą \ demonstraciiją.
    - **`9`** – Išvalyti esamus studentų duomenis atmintyje.
    - **`0`** – Išeiti iš programos.

---

### Versija v0.1 (pradinė realizacija)
Pirmoji studentų valdymo programos versija orientuota į duomenų apdorojimą naudojant `std::vector` konteinerį.

#### Pagrindinės funkcijos:
- **Duomenų įvedimo būdai:**
    - **Rankinis įvedimas:** Galimybė įvesti studento vardą, pavardę, namų darbų pažymius bei egzamino pažymį (su įvesties validacija nuo 1 iki 10).
    - **Automatinis generavimas:** Atsitiktinis namų darbų pažymių generavimas nurodytam studentų kiekiui.
    - **Nuskaitymas iš failo:** Galimybė duomenis importuoti tiesiai iš tekstinio failo.
        
- **Skaičiavimai:**
    - Galutinio balo skaičiavimas remiantis vidurkiu (40% namų darbų vidurkis + 60% egzaminas).
    - Galutinio balo skaičiavimas remiantis mediana (40% namų darbų mediana + 60% egzaminas).
        
- **Rūšiavimas ir pateikimas:**
    - Automatinis studentų rūšiavimas abėcėlės tvarka pagal pavardę ir vardą.
    - Tvarkingas suformatuotų rezultatų atvaizdavimas terminalo lentelėje.

---

### Versija v0.2
Šioje versijoje pagrindinis dėmesys skirtas sistemos spartai, efektyviam atminties valdymui ir didelių duomenų kiekių apdorojimui. Papildomai projektas išskaidytas į atskirus antraštinius (studentas.h, funkcijos.h) ir realizacijos (funkcijos.cpp, mainproject.cpp) failus.
#### Naujos funkcijos:
- **Automatinis testinių failų generavimas:** Sukurta galimybė sugeneruoti didelius studentų įrašų failus su atsitiktiniais pažymiais ir egzaminų rezultatais.
- **Automatinis rašymas į failą:** Dirbant su dideliu studentų kiekiu, operacijų rezultatai automatiškai išsaugomi faile.
- **Automatizuota spartos analizė:** Įdiegta spartos analizės funkcija, atliekanti kelių iteracijų laiko matavimus ir apskaičiuojanti tikslius nuskaitymo, dalijimo bei rašymo laiko vidurkius.
- **Studentų kategorizavimas:** Įdiegtas atskyrimas į dvi kategorijas („kietiakai“ ≥5.0 ir „vargšiukai“ <5.0) su rezultatų išsaugojimu į atskirus failus.

---

### Versija v0.3 
Versijoje v0.3 pagrindinis dėmesys skirtas `std::vector` ir `std::list` konteinerių palyginimui ir spartos testavimui.
#### Pagrindiniai releaso ypatumai:
- **Konteinerio pasirinkimas:** Įdiegta galimybė pasirinkti tarp `std::vector` ir `std::list` struktūrų;
- **Funkcijų pritaikymas:** Galimos programos funkcijos pakeistos į šablonines, kitos papildomai perrašytos, kad veiktų su `std::list` struktūra.

---

### Versija v0.3.1 
**Pagrindinis versijos patobulinimas:** Dirbant su `std::list` studento struktūra pažymius irgi saugo `std::list` konteineryje, ne `std::vector` kaip tai buvo v0.3 versijos atveju. 

---

### Versija v1.0 
#### Pagrindiniai releaso ypatumai:
- **Dalijimo strategijos:**
    - **1 strategija:** Studentų konteinerio skaidymas į du naujus to paties tipo konteinerius "vargšiukės" ir "kietiakus". Tokiu būdu tas pats stundetas yra dviejuose konteineriuose: pagrindiniame ir vienam iš suskaidytų.
    - **2 strategija:** Studentų skaidymas panaudojant tik vieną naują konteinerį "vargšiukai". Perkelti į naują konteinerį studentai yra ištrinami iš pagrindinio, kuriame lieka tik "kietiakai".
    - **3 strategija:** Studentų skaidymas remiantis 2 strategija su patobulinimais. Dirbant su std::vector konteineriu naudojamas `std::stable_partition` ir `std::make_move_iterator`, o su `std::list` naudojamas `splice()`. 


#### Dalijimo strategiju palyginimo rezultatai:
**std::vector**
|Failas|Studentų skaičius|Dalijimas 1|Dalijimas 2|Dalijimas 3|
|---|---|---|---|---|
|stud1000.txt|1 000|0.000060s|0.000039s|0.000015s|
|stud10000.txt|10 000|0.000349s|0.000217s|0.000083s|
|stud100000.txt|100 000|0.002078s|0.001341s|0.000530s|
|stud1000000.txt|1 000 000|0.022547s|0.013104s|0.007603s|
|stud10000000.txt|10 000 000|0.548313s|0.316920s|0.156896s|

<img width="328" height="366" alt="image" src="https://github.com/user-attachments/assets/6fd90110-cdba-4af5-bef6-0a729ac8eaf3" />


**std::list**
|Failas|Studentų skaičius|Dalijimas 1|Dalijimas 2|Dalijimas 3|
|---|---|---|---|---|
|stud1000.txt|1 000|0.000398s|0.000304s|0.000028s|
|stud10000.txt|10 000|0.001779s|0.001250s|0.000088s|
|stud100000.txt|100 000|0.013130s|0.009751s|0.000889s|
|stud1000000.txt|1 000 000|0.129949s|0.094399s|0.008055s|
|stud10000000.txt|10 000 000|14.145700s|6.419680s|3.673708s|

<img width="328" height="366" alt="image" src="https://github.com/user-attachments/assets/31289c74-0255-467e-bdb8-6b7bc82de504" />

Analizuojant `std::vector` ir `std::list` konteinerių veikimo spartą pastebimi ryškūs skirtumai, kurie labiausiai išryškėja apdorojant didesnius duomenų kiekius. Mažesniems failams (stud1000.txt ir stud10000.txt) laiko sąnaudos tarp abiejų variantų skiriasi nežymiai ir visų trijų dalijimo strategijų trukmė išlieka milisekundžių ribose. Tačiau didėjant studentų skaičiui iki 10 000 000, `std::vector` konteineris pademonstravo geresnį efektyvumą: jame pirmasis dalijimas užtruko apie 0.55 s, o antrasis – 0.32 s, tuo tarpu `std::list` konteineryje šie procesai reikalavo atitinkamai net 14.15 s ir 6.42 s. Trečiasis dalijimas abu kartus išliko greičiausias ir efektyviausias, tačiau pirmame konteineryje jis taip pat atliktas pastebimai sparčiau (0.16 s lyginant su 3.67 s).

---

### Versija v1.1
Šioje versijoje pagrindinis dėmesys skirtas perėjimui nuo struktūros prie C++ klasės. 
#### Pagrindiniai releaso ypatumai:
- **Perėjimas prie class:** Struktūra `Studentas` buvo pakeista į pilnavertę klasę, aiškiai atskiriant duomenų kapsuliavimą ir interfeisą.
- **Konstruktoriai ir destruktoriai:** Klasėje realizuoti konstruktoriai bei destruktoriai, užtikrinantys saugų objektų inicijavimą ir atminties valdymą.

---

### Versija v1.2
Šioje versijoje:
- Realizuota trijų metodų taisyklė (*Rule of Three*): `Studentas` klasė papildyta kopijavimo konstruktoriumi (`Studentas(const Studentas&)`) bei kopijavimo priskyrimo operatoriumi (`operator=`).
- Perdengti įvesties ir išvesties operatoriai (`>>` ir `<<`): pritaikyti patogiam darbui su `Studentas` klasės objektais ir įvairiais duomenų srautais (`std::istream`, `std::ostream`).

#### Perdengtų įvesties ir išvesties metodų veikimas

#### 1. Duomenų įvestis

- **Iš failo (`operator>>` ir `Studentas::readStudent`):**
  * Perdengtas įvesties operatorius `std::istream& operator>>(std::istream& is, Studentas& s)` nuskaito vieną studento įrašą iš paduoto srauto (`std::ifstream`).
  * Vykdant `while (f >> tempStudentas)`, iš eilutės paimamas vardas, pavardė, visi namų darbų pažymiai bei paskutinis skaičius, kuris priskiriamas egzaminui, ir iškart apskaičiuojami galutiniai balai (`galBalas()`).
- **Rankiniu būdu (`rankine_ivestis`):**
  * Vartotojas konsolėje nuosekliai įveda studentų skaičių, vardą, pavardę, namų darbų pažymius (baigiama paspaudus `ENTER`) bei egzamino pažymį su įvesties validacija. Duomenys į `Studentas` objektą įrašomi per klasės *setterius*, o pabaigoje apskaičiuojamas galutinis balas.
- **Automatiniu būdu (`automatine_ivestis`):**
  * Atsitiktinių skaičių generatoriaus (`std::mt19937`) pagalba sugeneruojami studentų vardai, pavardės, nurodytas namų darbų pažymių kiekis bei egzamino įvertinimas, užpildant objektą per klasės metodus.

#### 2. Duomenų išvestis

- **Į ekraną (`operator<<` ir `rodyti_lentele`):**
  * Perdengtas išvesties operatorius `std::ostream& operator<<(std::ostream& os, const Studentas& s)` suformatuoja studento vardą, pavardę, galutinį balą (vidurkį) ir galutinį balą (medianą) į vientisą lentelės eilutę.
  * Kai studentų skaičius neviršija 30, rezultatai per `std::cout << s` išvedami tiesiai į konsolę.
- **Į failą (`operator<<` ir `rasyti_i_faila`):**
  * Naudojamas tas pats perdengtas operatorius `f << s`, tačiau išvedimo srautu tampa failas (`std::ofstream`).
  * Tai taikoma tiek išsaugant didelius sugeneruotus/nuskaitytus sąrašus (> 30 įrašų), tiek įrašant padalintas studentų grupes į `kietiakai_*.txt` ir `vargsiukai_*.txt` failus.

---

### Versija v1.5
Šioje versijoje realizuota:
- **Abstrakti bazinė klasė `Zmogus`:** aprašo bendrus žmogaus duomenis (`vardas_`, `pavarde_`), bendrus metodus, virtualų destruktorių (`virtual ~Zmogus();`) ir grynąją virtualiąją funkciją (`virtual void zmogus_info() const = 0;`), todėl tiesioginis `Zmogus` tipo objektų kūrimas negalimas. *(žiūrėti prisegta nuotrauka)*
<img width="500" height="55" alt="image" src="https://github.com/user-attachments/assets/4b623ad5-f2f0-4ac5-85f4-83e9613934b5" />

- **Išvestinė klasė `Studentas : public Zmogus`:** paveldi `Zmogus` narius, priduria studentui skirtus laukus (namų darbų pažymius, egzamino įvertinimą, galutinius balus), realizuoja `zmogus_info() const override` bei išlaiko v1.2 realizuotą trijų metodų taisyklę ir perdengtus `>>` / `<<` operatorius.
- **Išlaikyta v1.2 veikimo logika:** duomenų įvestis (rankinė, automatinė, iš failo), rūšiavimas, dalijimas į grupes, spartos analizė su konteineriais.

---

### Versija v2.0
Šioje versijoje realizuota:
- **Doxygen dokumentacija:** Sukurta kodo dokumentacija HTML ir LaTex formatu. Sugeneruoti failai įkelti į repozicijos katalogą `docs\`.
- **Rule of Three**: Realizuota penkių metodų taisyklė, `Studentas` klasė papildyta perkleimo konstruktoriumi (`Studentas(Studentas&&)`) bei perkelimo priskyrimo operatoriumi (`operator=`).
- **Unit testai (GoogleTest):** Realizuoti vienetiniai testai `Studentas` ir `Zmogus` klasėms (`tests/test_studentas.cpp`). Testuojami konstruktoriai, destruktoriai, *Rule of Five* (kopijavimo ir perkėlimo konstruktoriai bei priskyrimo operatoriai), `galBalas()` skaičiavimai (vidurkis ir mediana), srauto operatoriai (`<<`, `>>`), polimorfizmas bei rūšiavimo komparatoriai.

---

### Spartos analizė
Spartos analizė atlikta dirbant su `std::vector` ir `std::list` konteineriais naudojant iš anksto sugeneruotus testinius failus. Kiekvienas testas kartotas 5 kartus, o lentelėje pateikti gautų laiko matavimų vidurkiai sekundėmis.

**Testavimo sistemos parametrai**
- CPU: Apple M2
- RAM: 8G
- DISK: SSD
- OPTIMIZATION LEVEL: -O3

---
### v0.2 rezultatai:
**std::vector**

| **failas**|**generavimas**|**skaitymas**|**dalijimas**|**rašymas (kietiakai)**|**rašymas (vargšiukai)**|**bendras laikas**|
|---|---|---|---|---|---|---|
|stud1000.txt|0.003594|0.002739|0.000101|0.001111|0.000898|0.004850|
|stud10000.txt|0.022415|0.010926|0.000427|0.003970|0.002948|0.018272|
|stud100000.txt|0.097393|0.091211|0.003741|0.033968|0.024201|0.153122|
|stud1000000.txt|0.831372|0.888562|0.038575|0.314916|0.231454|1.473507|
|stud10000000.txt|7.98082|9.890693|0.786643|3.324069|2.467363|16.468768|

*Pastaba „Bendras laikas“ apima failo nuskaitymą, duomenų dalijimą ir abiejų rezultatų failų įrašymą (be failo generavimo laiko).*

Atlikta spartos analizė įrodo, kad optimizuota programa pasižymi linijiniu laiko sudėtingumu (O(N)): padidinus duomenų kiekį 10 kartų, apdorojimo laikas padidėja proporcingai. Pagrindinis programos laiko sąnaudų šaltinis yra nuskaitymo ir rašymo operacijos, tuo tarpu pati duomenų dalijimo operacija atmintyje atliekama labai greitai, net ir su 10 mln. įrašų.

---
### v0.3 rezultatai:
#### std::vector
|**failas**|**skaitymas**|**rūšiavimas**|**dalijimas**|**rašymas (kietiakai)**|**rašymas (vargšiukai)**|**bendras laikas**|
|---|---|---|---|---|---|---|
|stud1000.txt|0.002524s|0.000441s|0.000062s|0.001192s|0.000907s|0.005126s|
|stud10000.txt|0.009615s|0.001924s|0.000238s|0.003938s|0.002550s|0.018264s|
|stud100000.txt|0.078244s|0.016992s|0.002789s|0.030469s|0.021939s|0.150432s|
|stud1000000.txt|0.766029s|0.215568s|0.077011s|0.299067s|0.211799s|1.569475s|
|stud10000000.txt|8.022778s|2.946046s|1.021856s|3.151983s|2.265385s|17.408047s|

<img width="345" height="485" alt="image" src="https://github.com/user-attachments/assets/9d448249-dfb0-476b-aab2-6b38e1acce3b" />

#### std::list
|**failas**|**skaitymas**|**rūšiavimas**|**dalijimas**|**rašymas (kietiakai)**|**rašymas (vargšiukai)**|**bendras laikas**|
|---|---|---|---|---|---|---|
|stud1000.txt|0.002369s|0.000417s|0.000015s|0.001345s|0.000830s|0.004976s|
|stud10000.txt|0.009833s|0.002544s|0.000077s|0.004089s|0.002662s|0.019205s|
|stud100000.txt|0.079353s|0.028916s|0.001630s|0.036066s|0.026530s|0.172494s|
|stud1000000.txt|0.777662s|0.622143s|0.118022s|0.388591s|0.281412s|2.187830s|
|stud10000000.txt|8.135543s|9.905907s|1.168339s|3.818835s|2.745193s|25.773816s|

<img width="345" height="485" alt="image" src="https://github.com/user-attachments/assets/1aa18eee-90e3-429b-8c68-301f04f50ef7" />

Abiejų konteinerių atveju atlikta spartos analizė įrodo, kad optimizuota programa pasižymi linijiniu laiko sudėtingumu (O(N)): padidinus duomenų kiekį 10 kartų, apdorojimo laikas padidėja proporcingai. Didžioji dalis laiko skiriama failų skaitymo ir rašymo operacijoms bei duomenų rūšiavimui, tuo tarpu pati duomenų dalijimo operacijos atmintyje atliekamos labai greitai, net ir su 10 mln. įrašų.

Lyginant konteinerių rezultatus std::vector duomenų rūšiavimo etape Pasirodė pastebimai greitesnis dirbant su dideliais kiekiais (pvz., prie 10 mln. įrašų atevju vektoriui prireikė ~2.95 s, o sąrašui ~9.91 s). Todėl dirbant su 10 mln. įrašų bendras std::vector vykdymo laikas (~17.41 s ) maždaug 1,5 karto trumpesnis lyginant su std::list ( ~25.77 s).

---
### v0.3.1 rezultatai:

#### std::list
|**failas**|**skaitymas**|**rūšiavimas**|**dalijimas**|**rašymas (kietiakai)**|**rašymas (vargšiukai)**|**bendras laikas**|
|---|---|---|---|---|---|---|
|stud1000.txt|0.002950s|0.000460s|0.000024s|0.000966s|0.000749s|0.005150s|
|stud10000.txt|0.012977s|0.003238s|0.000155s|0.004119s|0.002752s|0.023241s|
|stud100000.txt|0.111929s|0.061884s|0.018288s|0.045443s|0.032541s|0.270085s|
|stud1000000.txt|1.105456s|1.045772s|0.126726s|0.457583s|0.323552s|3.059089s|
|stud10000000.txt|11.632625s|48.045776s|33.027847s|31.305997s|23.401636s|147.413882s|

<img width="345" height="485" alt="image" src="https://github.com/user-attachments/assets/df29c62e-db89-4573-b35c-fd2a0858a6b5" />

Palyginus v0.3 ir v0.3.1 std::list realizacijas paaiškėjo, kad konteinerio vidinė sandara turi kritinę įtaką programos greičiui. Kai studentai saugomi sąraše, tačiau jų vidiniai pažymiai yra vektoriaus tipo (v0.3 std::list lentelė), programa veikia pastebimai sparčiau. Kai ir patys studentai, ir jų pažymiai yra saugomi kaip std::list (v0.3.1 std::list lentelė), dirbant su dideliais duomenų kiekiais sistema susiduria su milžinišku sulėtėjimu.

Palyginus v0.3 std::vector ir v0.3.1 std::list rezultatus matome, kad dirbant su std::vector, apdorojimo laikas auga nuosekliai. Tuo tarpu std::list prie 10 mln. įrašų susiduria su drastišku sulėtėjimu dėl dinaminės atminties fragmentavimo ir rodyklių sekimo. Todėl 10 mln. įrašų atveju bendras std::vector vykdymo laikas (~17.22 s) yra maždaug 8,5 karto trumpesnis lyginant su std::list (~147.41 s).

---
### v1.0 rezultatai:
Spartos analizėje studentų dalijimui panaudota greičiausia 3 dalijimo strategija. 
#### std::vector 
| **failas** | **skaitymas** | **rūšiavimas** | **dalijimas** | **rašymas (kietiakai)** | **rašymas (vargšiukai)** | **bendras laikas** |
|---|---|---|---|---|---|---|
|stud1000.txt|0.001437s|0.000371s|0.000005s|0.000421s|0.000323s|0.002558s|
|stud10000.txt|0.007686s|0.001591s|0.000054s|0.003950s|0.002142s|0.015423s|
|stud100000.txt|0.079053s|0.015520s|0.000759s|0.030696s|0.021396s|0.147424s|
|stud1000000.txt|0.762898s|0.189387s|0.020536s|0.352839s|0.252865s|1.578525s|
|stud10000000.txt|7.960285s|2.699411s|0.260887s|3.644756s|2.707295s|17.272633s|

<img width="345" height="485" alt="image" src="https://github.com/user-attachments/assets/042c2ec8-b24a-4e8a-b402-97b725bd1cca" />


#### std::list
| **failas** | **skaitymas** | **rūšiavimas** | **dalijimas** | **rašymas (kietiakai)** | **rašymas (vargšiukai)** | **bendras laikas** |
|---|---|---|---|---|---|---|
|stud1000.txt|0.011973s|0.000184s|0.000010s|0.000526s|0.000344s|0.013038s|
|stud10000.txt|0.012852s|0.002650s|0.000136s|0.003298s|0.002483s|0.021419s|
|stud100000.txt|0.116893s|0.054418s|0.009600s|0.044759s|0.035320s|0.260990s|
|stud1000000.txt|1.164097s|0.994149s|0.125354s|0.460706s|0.320855s|3.065162s|
|stud10000000.txt|11.736854s|21.281563s|5.730201s|12.261700s|13.396715s|64.407032s|

<img width="345" height="485" alt="image" src="https://github.com/user-attachments/assets/269d5002-4515-4183-acad-8cbc307b15a8" />

Remiantis atlikta spartos analize, akivaizdu, kad duomenų konteinerio pasirinkimas turi milžinišką įtaką programos veikimo greičiui, analogiškai kaip ir v0.3 versijoje. Pritaikytos 3 strategijos dalijimo funkcijos studentų skaidymą atlieką greičiau tiek std::list, tiek std::vector atveju. 

---
### v1.1 rezultatai:
Spartos analizė atlikta naudojant `std::vector` konteinerį su 1 mln. ir 10 mln. dydžio failais, palygintas struktūros ir klasės našumas priklausomai nuo kompiliatoriaus optimizavimo lygių (`-O1`, `-O2`, `-O3`).

#### Struktūros rezultatai
**-O1**
| failas | skaitymas | rūšiavimas | dalijimas | rašymas (kietiakai) | rašymas (vargšiukai) | bendras laikas |
|---|---|---|---|---|---|---|
|stud1000000.txt|0.832109s|0.219143s|0.027216s|0.409055s|0.280362s|1.767885s|
|stud10000000.txt|8.556473s|3.151121s|0.330100s|4.165927s|2.944832s|19.148453s|

<img width="285" height="177" alt="image" src="https://github.com/user-attachments/assets/7741140f-a393-4d78-abf1-db1ce7d3a91a" />

**-O2**
| failas | skaitymas | rūšiavimas | dalijimas | rašymas (kietiakai) | rašymas (vargšiukai) | bendras laikas |
|---|---|---|---|---|---|---|
|stud1000000.txt|0.801438s|0.191110s|0.019715s|0.408934s|0.285308s|1.706505s|
|stud10000000.txt|8.260891s|2.604194s|0.267753s|4.219974s|2.988103s|18.340915s|

<img width="296" height="184" alt="image" src="https://github.com/user-attachments/assets/7e93e64e-e9da-4833-9762-747277cd757e" />

**-O3**
| failas | skaitymas | rūšiavimas | dalijimas | rašymas (kietiakai) | rašymas (vargšiukai) | bendras laikas |
|---|---|---|---|---|---|---|
|stud1000000.txt|0.796783s|0.191255s|0.019776s|0.397536s|0.283427s|1.688778s|
|stud10000000.txt|8.252934s|2.676267s|0.239616s|4.146377s|2.929266s|18.244461s|

<img width="286" height="180" alt="image" src="https://github.com/user-attachments/assets/60d940b7-b003-4e5e-9584-25766d01962d" />


#### Klasės rezultatai
**-O1**
| failas | skaitymas | rūšiavimas | dalijimas | rašymas (kietiakai) | rašymas (vargšiukai) | bendras laikas |
|---|---|---|---|---|---|---|
|stud1000000.txt|0.943241s|0.703081s|0.045670s|0.394757s|0.278275s|2.365024s|
|stud10000000.txt|9.738942s|7.377189s|0.504411s|3.888169s|2.811988s|24.320699s|

<img width="307" height="189" alt="image" src="https://github.com/user-attachments/assets/af5c7b5a-083f-4e1d-82b7-073a461358aa" />

**-O2**
| failas | skaitymas | rūšiavimas | dalijimas | rašymas (kietiakai) | rašymas (vargšiukai) | bendras laikas |
|---|---|---|---|---|---|---|
|stud1000000.txt|0.933333s|0.726413s|0.043378s|0.380865s|0.271358s|2.355347s|
|stud10000000.txt|9.843335s|8.089823s|0.465144s|3.842779s|2.826739s|25.067821s|

<img width="297" height="182" alt="image" src="https://github.com/user-attachments/assets/b9693e8c-8d6a-4dc0-8a2b-3ca657390411" />

**-O3**
| failas | skaitymas | rūšiavimas | dalijimas | rašymas (kietiakai) | rašymas (vargšiukai) | bendras laikas |
|---|---|---|---|---|---|---|
|stud1000000.txt|0.929437s|0.727630s|0.042650s|0.388480s|0.270359s|2.358556s|
|stud10000000.txt|9.775041s|8.034228s|0.489170s|3.936042s|2.867003s|25.101484s|

<img width="286" height="176" alt="image" src="https://github.com/user-attachments/assets/bb3d9fc5-f30a-4a52-8aff-54980240dca9" />

Programos realizacija naudojant struktūras veikia greičiau nei naudojant klases, tačiau klasė užtikrina didesnį duomenų saugumą. Didžiausi laiko skirtumai matomi duomenų rūšiavimo ir dalijimo etapuose. Naudojant klases geriausias rezultatas buco pasiektas su -O1 optimizavimo lygių, tuo tarpu struktūros geriausia greičio rezultatą pasiektas su -O3. 

---
### v1.2 rezultatai:
**std::vector -O3**
|failas|skaitymas|rūšiavimas|dalijimas|rašymas (kietiakai)|rašymas (vargšiukai)|bendras laikas|
|---|---|---|---|---|---|---|
|stud1000.txt|0.003507s|0.000358s|0.000038s|0.001684s|0.000929s|0.006517s|
|stud10000.txt|0.014394s|0.001646s|0.000161s|0.004131s|0.002883s|0.023215s|
|stud100000.txt|0.097073s|0.012012s|0.001273s|0.029316s|0.021822s|0.161497s|
|stud1000000.txt|0.989585s|0.124615s|0.015228s|0.306614s|0.213744s|1.649786s|
|stud10000000.txt|10.139254s|1.611448s|0.240617s|3.098757s|2.255660s|17.345735s|

<img width="305" height="475" alt="image" src="https://github.com/user-attachments/assets/c83adbeb-bb27-4eac-906d-1da3443ff3d0" />

Rezultatai rodo, kad daugiausia laiko prireikia duomenų nuskaitymui. Dabartinė programa, nuskaitant duomenis iš failo, iškart apskaičiuoja ir išsaugo studentų galutinį balą — tai pagreitina rūšiavimą, nes jo metu nebereikia kiekvieną kartą iš naujo skaičiuoti studento galutinio balo.

---
### v1.5 rezultatai:
**std::vector -O3**
|failas|skaitymas|rūšiavimas|dalijimas|rašymas (kietiakai)|rašymas (vargšiukai)|bendras laikas|
|---|---|---|---|---|---|---|
| stud1000.txt | 0.003841s | 0.000430s | 0.000043s | 0.001438s | 0.000888s | 0.006640s |
| stud10000.txt | 0.015250s | 0.001797s | 0.000155s | 0.004169s | 0.002940s | 0.024311s |
| stud100000.txt | 0.104713s | 0.013205s | 0.001230s | 0.031801s | 0.022959s | 0.173908s |
| stud1000000.txt | 1.039926s | 0.130925s | 0.013983s | 0.300776s | 0.211793s | 1.697403s |
| stud10000000.txt | 10.475545s | 1.532275s | 0.200398s | 3.054554s | 2.217484s | 17.480256s |

<img width="244" height="385" alt="image" src="https://github.com/user-attachments/assets/36cb6aec-c275-4176-baba-4a8a89b4439d" />

---

### v2.0 rezultatai:
**std::vector -O3**
|failas|skaitymas|rūšiavimas|dalijimas|rašymas (kietiakai)|rašymas (vargšiukai)|bendras laikas|
|---|---|---|---|---|---|---|
|stud1000.txt|0.003441s|0.000193s|0.000013s|0.001214s|0.000853s|0.005714s|
|stud10000.txt|0.014519s|0.000983s|0.000061s|0.004201s|0.002736s|0.022498s|
|stud100000.txt|0.098733s|0.007518s|0.000527s|0.031397s|0.022587s|0.160762s|
|stud1000000.txt|0.991592s|0.073604s|0.006300s|0.328529s|0.225100s|1.625124s|
|stud10000000.txt|10.088468s|0.841347s|0.125651s|3.193424s|2.307599s|16.556488s|

<img width="256" height="407" alt="image" src="https://github.com/user-attachments/assets/878868e5-18f3-4d0b-a77c-b7120543d2ba" />

Pritaikius Rule of Five perkelimo metodus išvengiame bereikelingo duomenų kopijavimo, dėl to spartos analizės rezultatai pagerėjo. Lyginant su versija v1.5 10mln. studentų duomenų analizės bendras laikas sumažėjo nuo 17.480256s iki 16.556488s.
