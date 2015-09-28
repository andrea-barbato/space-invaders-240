//LIBRERIA: ---- <bbControllerCostant.c> ---------------------------------------
               //
#define Su  1  //            DISPOSIZIONI PULSANTI SU CONTROLLER
#define Giu 2  //                             ||
#define Sx  3  //             ________________||________________ 
#define Dx  4  //            |                                  |
#define A   5  //            |      Su   \          /    D      |
#define B   6  //            |            \    b   /            |
#define C   7  //            | Sx        Dx\   C  / A         B |
#define D   8  //            |             /   b  \             |
               //            |      Giu   /        \     C      |
               //             ----------------------------------
#define NCM 1  //Costante delle combinazioni massime variare a seconda dei tasti
               //premibili contemporaneamente varia la grandezza dell'array
               //Pad[NCM].
#define DELAYM 100 //Costante dei delay nel menù.
#define LMAX 9 //Costante dell'ultimo livello fin'ora creato.
#define MltP LMAX+2//Numero del livello multiplayer.

#define SPARODX        1
#define NEMICOSTATICO  2
#define PLAYER1         3
#define NEMICOARMATO   4
#define PLAYER2         5
#define SPAROSX        6

#define REGULARFOR     1
#define SPECULARFOR    2
#define STAMPFOR       3

int8 Pad[NCM];                   //Arrey lungo quante le                      //
                                 //combinazioni dei tasti del controller      //
                                 //e contiene il valore degli stessi.         //
                                 //Per approfondimento NCM vai a              //
                                 //                     <bbControllerCostant.c>.
int8 delayIniz[8];               //Arrey che contiene i singoli valori della  //
                                 //rilettura del tasto a tasto premuto il tempo/
                                 //di rilettura è calcolato in valore         //
                                 //delayIniz[]*100ms (8 tasti del controller).//
int8 delay[8];                   //Arrey che contiene valori che incrementano //
                                 //nel tempo a tasto premuto.                 //
int8 id;                         //Indice dell'array delay[].                 //
int8 tp;                         //Indice dell'array Pad[NCM].                //
               //Definisce i valori poi assegnati  a Pad[NCM] a seconda del 
               //tasto premuto guarda disposizione.
////////////////////////////////////////////////////////////////////////////////
