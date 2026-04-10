CPROG - PROGRAMMERINGSPROJEKT



1. Instruktioner

FÖRUTSÄTTNINGAR:

g++
SDL3
GNU make

Detta projekt är testat på Windows MSYS2



BYGG:

Man bygger det körbara programmet genom att öppna en terminal i roten av projektet och skriver: "make"

Då skapas det körbara programmet i "build/debug/" och får namnet "play.exe"

Man kör programmet med "./build/debug/play"



2. Testbeskrivning



KONTROLLBESKRIVNING:

Uppåtpil: Rör spelaren uppåt
Vänsterpil: Rör spelaren åt vänster
Nedåtpil: rör spelaren nedåt
Högerpil: Rör spelaren åt höger



SPELBESKRIVNING:

Spelet är ett 2D spel i top-down vy. 

Spelar-figuren är en vit rektangel och fiender är röda rektanglar.

Vid kollision med en fiende avslutas spelet och ett meddelande med "game over" och spelarens poäng visas.

Man samlar poäng genom att gå in i (ta upp) mynt som är gula rektanglar. (1 mynt = 1 poäng)

Spelarens poäng visas i fönstrets titel.

Vid varje uppsamlat mynt så skapas ett nytt mynt på slumpmässig plats på spelplanen.


Kortfattat:

Spelare = Vit rektangel
Fiende = Röd rektangel (Dör vid kollision)
Mynt = Gul rektangel (Poäng vid kollision)


I main.cpp kan man välja mellan två spelvarianter:

1. Studsande fiender (Fienderna rör sig likt en DVD-Screensaver)
2. Jagande fiender (Fienderna följder efter spelaren och jagar den)


Man väljer spel genom att ändra boolen "useGameChasingEnemy" mellan antingen true eller false.

true = jagande fiender
false = dvd-screensaver fiender



