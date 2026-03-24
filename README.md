Implementaciju kontrolera za vizuelne svetlosne efekte razvijenog za AT89C51RC2 mikrokontroler (8051 arhitektura). Softver omogućava interaktivno upravljanje sekvencama LED dioda putem eksternih tastera, koristeći hardverske tajmere za preciznu kontrolu vremena.

Program je dizajniran da upravlja setom LED dioda povezanih na port P2, dok se ulazni tasteri nalaze na portu P0. Sistem podržava četiri različita režima rada (programa) i kontrolu brzine izvršavanja. Glavna logika se oslanja na prekidnu rutinu tajmera, čime se postiže nesmetano izvršavanje vizuelnih efekata bez blokiranja procesora.
Funkcionalnosti:

    Interaktivno upravljanje: Tasteri za Start, Stop i promenu režima rada u realnom vremenu.

    Različiti svetlosni efekti:

        Blinkanje: Simultano paljenje i gašenje svih dioda.

        Trčeće svetlo: Sekvencijalno pomeranje jedne upaljene diode.

        Mimoilaženje: Efekat dve diode koje se kreću sa krajeva ka sredini i nazad.

        Blok efekti: Naizmenično paljenje grupa od 4 diode.

    Tajmerska kontrola: Korišćenje Timer 1 modula za generisanje stabilnih vremenskih intervala.

This project is an implementation of a visual LED pattern controller developed for the AT89C51RC2 microcontroller (8051 architecture).
The software enables interactive control of LED sequences on Port 2 via external buttons on Port 0, utilizing hardware timers for precise timing control.
Key Features:

    Interactive Control: Dedicated buttons for Start, Stop, and real-time mode switching.

    Diverse Light Patterns:

        Blinking: Simultaneous flashing of all LEDs.

        Running Light: Sequential shifting of a single active LED.

        Collision Effect: Two LEDs moving from the edges toward the center and back.

        Block Toggling: Alternating between upper and lower 4-bit LED groups.

    Timer-Based Execution: Leverages the Timer 1 module to ensure consistent animation speeds and responsive input handling.

Tehnologije / Technologies

    Language: Embedded C

    Hardware: AT89C51RC2 (8051 MCU)

    Tools: Keil µVision IDE, GPIO & Timer libraries
