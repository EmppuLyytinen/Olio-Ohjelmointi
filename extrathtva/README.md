
# C++ Extra - Matkustamisen päästöt

Tein C++-ohjelman, jolla vertaillaan lentokoneen ja sähköjunan hiilidioksidipäästöjä. Käyttäjä valitsee yhden kymmenestä pääkaupungista, jonka jälkeen ohjelma laskee edestakaisen matkan päästöt yhdelle matkustajalle ja koko Suomen väestölle.

Ohjelmassa on kaksi luokkaa. Destination sisältää kaupungin nimen ja matkojen pituudet. EmissionCalculator laskee päästöt matkojen pituuksien ja päästökertoimien perusteella.

## Luokkakaaviot

```text

Destination             

- name: string          
- flightKm: int         
- trainKm: int          

+ getName()             
+ getFlightKm()         
+ getTrainKm()          



EmissionCalculator             

- flightFactor: double         
- trainFactor: double          
- population: long long        

+ calculateflightkg()          
+ calculatetrainkg()           
+ calculatepopulationtonnes()  


EmissionCalculator käyttää Destination-luokan tietoja.
```

## Testaus

Testasin ohjelman valitsemalla Oslon (valinta 2).

Lentokoneen matka oli 2600 km ja sähköjunan 3600 km.

Yhden matkustajan päästöt olivat lentokoneella 338 kg ja sähköjunalla 72 kg.

Koko Suomen väestön päästöt olivat lentokoneella 1 910 673,78 tonnia ja sähköjunalla 407 007,43 tonnia.

Päästöero oli 266 kg matkustajaa kohden.

Ohjelma toimi oikein ja tulokset vastasivat laskelmia.

## Kuvakaappaus
![Oslon tulokset] (images/osloresults.png)