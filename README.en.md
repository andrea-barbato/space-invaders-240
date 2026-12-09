# space-invaders-240

[Italiano](README.md) · English

A video game console built with a PIC in high school, between 2013 and 2015, and its game: Space Invaders on a
4x20 text LCD. The hardware is a PIC18F4620 at 10 MHz, a 20x4 display and an 8-button controller; everything can
be tried in the Proteus simulation (`Console.dsn`), where the controller is drawn on the sheet and you play with
the mouse. The program is written in C for the CCS compiler. The file headers are signed "bbConsole by
BAWARESoftware, meloni.corporation".

## How it works

The display has no graphics: the game keeps in memory a matrix the same size as the screen (4 rows by 20
columns) and puts a number in each cell, for example 3 for the ship, 1 for a shot, more than 1 for an enemy. On
every pass of the main loop:

1. `Controller()` reads the buttons and puts the pressed one into `Pad[]`, with a per-key delay, so a key held
   down repeats, but not on every pass;
2. the game function scans the matrix and moves the elements according to the key;
3. the matrix is redrawn on the display, one cell at a time (`>` for the ship, a space for empty, ...).

The delicate point is the order in which the matrix is scanned, the "4Fors algorithm" of the files: four `for`
loops, one per direction (top to bottom or bottom to top, left to right or the reverse). To move the ship up, the
matrix is scanned from top to bottom: if it were scanned from the bottom, the ship that had just been moved would
be found again higher up and moved again in the same pass. The document `S.I. Didattico/Space Invaders.odt`
explains it with figures.

| Button | Pin | Constant |
|---|---|---|
| up | RA0 | `Su` |
| down | RA1 | `Giu` |
| left | RA2 | `Sx` |
| right | RA3 | `Dx` |
| A, B, C, D | RA4, RA5, RB0, RB1 | `A`, `B`, `C`, `D` |

The buttons are normally open, with pull-ups: a pressed button reads 0. The display is on port D (E on RD0, RS on
RD1, data on RD4-RD7, R/W to ground); on RD2 there is the buzzer, which sounds when you shoot.

## Versions

Each folder is a complete version: sources, Proteus schematic and the `.hex` compiled at the time.

| Folder | What it adds | Last modified |
|---|---|---|
| `Alfa-S.I.240/bbSoft` | the console and the first version of the game; `Guida bbConsole.txt` describes the controller drivers | August 2013 |
| `Alfa-S.I.240/bbSoft2` | the menu and the levels | August 2013 |
| `Alfa-S.I.240/bbSFO` | like `bbSoft2`, with randomly generated enemies (`vgRandom`) | August 2013 |
| `Alfa-S.I.240/bbSoft3` | reworked menu and levels, the buzzer in the schematic | December 2013 |
| `Beta-S.I.240/BawereSoft1.mp - Other`, `BawereSoft1.mp` | the working folders for multiplayer ("mp"), with a button test (`TESTPAD`) | November - December 2013 |
| `Beta-S.I.240/BawereSoft.multiRelease` | multiplayer (`vgMultiplayer`) and pause | December 2013 |
| `Beta-S.I.240/BawereSoft-7S` | a larger menu (`Menu.c` doubles in size) | December 2013 |
| `Beta-S.I.240/BawereSoft1.0` | version 1.0 for one player | February 2014 |
| `Gamma-S.I.240/BawereSoft-7S` | the levels in a table (`vgDatabase`) | May 2014 |
| `Gamma-S.I.240/Gamma.0` | starts over from scratch with the level table | July 2014 |
| `Gamma-S.I.240/Gamma.0 - MatLed8x8` | a trial of an 8x8 LED matrix next to the display (`bbMatLed8x8Driver.c`) | May 2014 |
| `Gamma-S.I.240/Gamma.1 - MatLed8x8` | the game board on the LED matrix (`bbMatrix.c`) | November 2014 |
| `Gamma-S.I.240/Gamma.2 - newHard` | the same on new hardware, with a Proteus 8 project (`Led_Matrix8x8.pdsprj`) | May 2014 |
| `S.I. Didattico` | a version stripped to the bone (the ship moves up and down), attached to the article "Programmare un Videogioco bidimensionale - Linguaggio C" ("Programming a two-dimensional video game - C language"); `LEGGIMI!!.txt` ("read me") explains how to try it | September 2015 |

The dates are those of the files. The folders with the same name in Beta and Gamma (`BawereSoft-7S`) are two
different stages of the same work.

## Compiling and trying it

You need the CCS C compiler (PCH, for the PIC18) and, for the simulation, Proteus. Compile `bbConsole.c`, which
includes the other files; in the `Console.dsn` schematic open the PIC, choose the compiled file under "Program
File" and start the simulation. `S.I. Didattico/LEGGIMI!!.txt` explains it step by step.

`18F4620.h` is missing: it is the PIC header that comes with the CCS installation (`Devices` folder), and its
license does not allow redistribution. The display driver `na_lcd4x20D2Free.c`, on the other hand, is included,
rewritten from scratch in 2026 with the same functions (`lcd_init()`, `lcd_putc()`, `lcd_gotoxy()`) and the same
wiring: the original one was the CCS example LCD driver adapted to the 4x20 display, which cannot be distributed.
"D2Free" means that the display's R/W goes to ground and RD2 stays free for the buzzer.

The files use the Windows encoding of the time (Windows-1252): the accented letters in the comments only display
correctly with it.

## What was left out

- the files the compiler regenerates (`.cof`, `.lst`, `.sym`, `.esym`, `.xsym`, `.err`, `.tre`, `.STA`), the
  backup copies (`.bak`, `.DBK`, `__history` folders) and the zip files, which duplicated the folders;
- `na_RS232VTf.c`, the serial library present in `bbSFO` and `bbSoft3` but not used;
- `gamePlaySI.wmv`, a video of a game being played (27 MB).

## Authors

Andrea Barbato. The display driver carries the `na_` prefix of Nicola Amoroso because at the time it came from
his libraries; today's driver is rewritten from scratch.

## License

MIT, see `LICENSE`.
