# space-invaders-240

Italiano · [English](README.en.md)

Una console per videogiochi fatta con un PIC alle superiori, fra il 2013 e il 2015, e il suo gioco: Space Invaders
su un display LCD di testo 4x20. L'hardware è un PIC18F4620 a 10 MHz, un display 20x4 e un controller di 8
pulsanti; tutto si prova nella simulazione di Proteus (`Console.dsn`), dove il controller è disegnato nel foglio
e si gioca con il mouse. Il programma è in C per il compilatore CCS. Le intestazioni dei file firmano
"bbConsole by BAWARESoftware, meloni.corporation".

## Come funziona

Il display non ha grafica: il gioco tiene in memoria una matrice delle stesse dimensioni dello schermo (4 righe per
20 colonne) e in ogni casella mette un numero, per esempio 3 per la navicella, 1 per uno sparo, più di 1 per un
nemico. A ogni giro del programma principale:

1. `Controller()` legge i pulsanti e mette in `Pad[]` quello premuto, con un ritardo per tasto, così un tasto tenuto
   premuto si ripete ma non a ogni giro;
2. la funzione del gioco scorre la matrice e sposta gli elementi secondo il tasto;
3. la matrice viene ridisegnata sul display, una casella alla volta (`>` la navicella, spazio il vuoto, ...).

Il punto delicato è l'ordine in cui si scorre la matrice, l'"algoritmo 4Fors" dei file: quattro cicli `for`, uno
per direzione (dall'alto al basso o dal basso all'alto, da sinistra a destra o al contrario). Per spostare la
navicella in su si scorre dall'alto al basso: se si scorresse dal basso, la navicella appena spostata verrebbe
ritrovata più in alto e spostata di nuovo nello stesso giro. Il documento `S.I. Didattico/Space Invaders.odt`
lo spiega con le figure.

| Pulsante | Pin | Costante |
|---|---|---|
| su | RA0 | `Su` |
| giù | RA1 | `Giu` |
| sinistra | RA2 | `Sx` |
| destra | RA3 | `Dx` |
| A, B, C, D | RA4, RA5, RB0, RB1 | `A`, `B`, `C`, `D` |

I pulsanti sono normalmente aperti, con pull-up: premuto vale 0. Il display è sulla porta D (E su RD0, RS su RD1,
dati su RD4-RD7, R/W a massa); su RD2 c'è il buzzer, che suona quando si spara.

## Versioni

Ogni cartella è una versione completa: sorgenti, schema Proteus e il `.hex` compilato all'epoca.

| Cartella | Cosa aggiunge | Ultima modifica |
|---|---|---|
| `Alfa-S.I.240/bbSoft` | la console e la prima versione del gioco; `Guida bbConsole.txt` descrive i driver del controller | agosto 2013 |
| `Alfa-S.I.240/bbSoft2` | il menu e i livelli | agosto 2013 |
| `Alfa-S.I.240/bbSFO` | come `bbSoft2`, con i nemici generati a caso (`vgRandom`) | agosto 2013 |
| `Alfa-S.I.240/bbSoft3` | menu e livelli rivisti, il buzzer nello schema | dicembre 2013 |
| `Beta-S.I.240/BawereSoft1.mp - Other`, `BawereSoft1.mp` | le cartelle di lavoro per il multiplayer ("mp"), con un test dei pulsanti (`TESTPAD`) | novembre - dicembre 2013 |
| `Beta-S.I.240/BawereSoft.multiRelease` | il multiplayer (`vgMultiplayer`) e la pausa | dicembre 2013 |
| `Beta-S.I.240/BawereSoft-7S` | menu più ampio (`Menu.c` raddoppia) | dicembre 2013 |
| `Beta-S.I.240/BawereSoft1.0` | la versione 1.0 per un giocatore | febbraio 2014 |
| `Gamma-S.I.240/BawereSoft-7S` | i livelli in una tabella (`vgDatabase`) | maggio 2014 |
| `Gamma-S.I.240/Gamma.0` | riparte da zero con la tabella dei livelli | luglio 2014 |
| `Gamma-S.I.240/Gamma.0 - MatLed8x8` | prova di una matrice di LED 8x8 accanto al display (`bbMatLed8x8Driver.c`) | maggio 2014 |
| `Gamma-S.I.240/Gamma.1 - MatLed8x8` | la scacchiera di gioco sulla matrice di LED (`bbMatrix.c`) | novembre 2014 |
| `Gamma-S.I.240/Gamma.2 - newHard` | lo stesso su un hardware nuovo, con un progetto Proteus 8 (`Led_Matrix8x8.pdsprj`) | maggio 2014 |
| `S.I. Didattico` | una versione ridotta all'osso (la navicella va su e giù), allegata all'articolo "Programmare un Videogioco bidimensionale - Linguaggio C"; `LEGGIMI!!.txt` spiega come provarla | settembre 2015 |

Le date sono quelle dei file. Le cartelle con lo stesso nome in Beta e Gamma (`BawereSoft-7S`) sono due momenti
diversi dello stesso lavoro.

## Compilare e provare

Serve il compilatore CCS C (PCH, per i PIC18) e, per la simulazione, Proteus. Si compila `bbConsole.c`, che
include gli altri file; nello schema `Console.dsn` si apre il PIC, alla voce "Program File" si sceglie il file
compilato e si avvia la simulazione. `S.I. Didattico/LEGGIMI!!.txt` lo spiega passo per passo.

Manca `18F4620.h`, l'header del PIC che viene con l'installazione di CCS (cartella `Devices`): la sua licenza non
ne permette la ridistribuzione. Il driver del display `na_lcd4x20D2Free.c` invece c'è, riscritto da zero nel 2026
con le stesse funzioni (`lcd_init()`, `lcd_putc()`, `lcd_gotoxy()`) e gli stessi collegamenti: quello dell'epoca
era il driver LCD d'esempio di CCS adattato al display 4x20, che non si può distribuire. "D2Free" vuol dire che
R/W del display va a massa e RD2 resta libero per il buzzer.

I file sono nella codifica di Windows dell'epoca (Windows-1252): le lettere accentate nei commenti si leggono bene
solo con quella.

## Cosa è rimasto fuori

- i file che il compilatore rigenera (`.cof`, `.lst`, `.sym`, `.esym`, `.xsym`, `.err`, `.tre`, `.STA`), le copie
  di sicurezza (`.bak`, `.DBK`, cartelle `__history`) e gli zip, che ripetevano le cartelle;
- `na_RS232VTf.c`, la libreria seriale presente in `bbSFO` e `bbSoft3` ma non usata;
- `gamePlaySI.wmv`, il video di una partita (27 MB).

## Autori

Andrea Barbato. Il driver del display porta il prefisso `na_` di Nicola Amoroso perché all'epoca veniva dalle sue
librerie; quello di oggi è riscritto da zero.

## Licenza

MIT, vedi `LICENSE`.
