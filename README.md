# Laboration 2: Länkad lista samt stack eller kö

Detta repository innehåller startkod och automatiserade tester för laboration 2. Laborationen genomförs i grupp. Fullständiga mål, analysfrågor och bedömningskrav finns i kursens laborationsbeskrivning.

## Skapa gruppens repository

En gruppmedlem skapar ett fristående repository från [joakim-systementor/DAlg_lab2](https://github.com/joakim-systementor/DAlg_lab2). Använd inte `Fork`.

1. Öppna mallrepositoryt på GitHub
1. Klicka på `Use this template`
1. Välj `Create a new repository`
1. Välj en av gruppmedlemmarnas GitHub-konton som ägare
1. Ange ett tydligt namn för gruppens repository
1. Skapa repositoryt med `Create repository`
1. Bjud in övriga gruppmedlemmar under `Settings`, `Collaborators` och `Add people`
1. Klona gruppens nya repository, inte kursens mallrepository

Repositoryt som skapas är fristående från kursens mall. Gruppens commits, pushar och eventuella pull requests påverkar därför inte mallrepositoryt.

## Uppgift

Laborationen består av en obligatorisk länkad lista och ett val mellan stack och kö. Ändra endast TODO-markerad kod.

## Del A: Länkad lista

Implementera operationerna i `src/linked_list.cpp`. Metoden `print` ska skriva värdena från första till sista nod med ett mellanslag mellan värdena och utan avslutande mellanslag. En tom lista ger ingen utskrift.

## Del B: Välj ett alternativ

* Stackalternativet består av en egen länkad `CharStack` och en funktion som använder stacken för parenteskontroll
* Köalternativet består av en egen länkad `PrintQueue` för utskriftsjobb

Det räcker att genomföra och testa ett av alternativen.

### Stackalternativet

Implementera `push`, `pop`, `peek` och `empty` i `src/char_stack.cpp`. Implementera därefter parenteskontrollen i `src/parentheses.cpp`. Parenteskontrollen ska ignorera alla tecken utom `()`, `[]` och `{}`.

För `pop` och `peek` gäller följande:

* Operationen returnerar `true` när ett värde kan hämtas
* Operationen returnerar `false` och lämnar resultatparametern oförändrad när stacken är tom
* `peek` tar inte bort värdet från stacken

### Köalternativet

Implementera `enqueue`, `dequeue`, `empty` och `size` i `src/print_queue.cpp`.

För kön gäller följande:

* `enqueue` lägger jobbet sist i kön
* `dequeue` returnerar `true`, hämtar och tar bort det första jobbet när kön inte är tom
* `dequeue` returnerar `false` och lämnar resultatparametern oförändrad när kön är tom
* Jobben behandlas enligt FIFO

Stacken och kön har var sin given nodtyp. Använd principerna från den obligatoriska länkade listan, men implementera de valda operationerna i den separata strukturen.

## Targets

* `make all` bygger `lab2.exe`
* `make run` bygger vid behov och kör demonstrationen
* `make test` bygger och kör testerna för den obligatoriska länkade listan
* `make test_stack` bygger och kör testerna för stackalternativet
* `make test_queue` bygger och kör testerna för köalternativet
* `make clean` tar bort genererade `.exe`-filer

## Arbetsgång

1. Läs uppgiften och kursens laborationsbeskrivning
1. Kör `make run` för att se demonstrationsprogrammets utgångsläge
1. Kör `make test` för att testa den obligatoriska länkade listan
1. Välj stack- eller köalternativet och kör motsvarande test-target
1. Implementera en avgränsad TODO-del i taget och kör berörda tester efter varje ändring

Testerna är avsiktligt underkända innan TODO-delarna är implementerade.

## ..