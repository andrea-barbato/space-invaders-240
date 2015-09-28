//LIBRERIA: ---- <bbControllerCostant.c> ---------------------------------------
               //Definisce i valori poi assegnati  a Pad[NCM] a seconda del 
               //tasto premuto guarda disposizione.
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
#define NCM 2  //Costante delle combinazioni massime variare a seconda dei tasti
               //premibili contemporaneamente varia la grandezza dell'array
               //Pad[NCM].
#define LMAX 4 //Costante dell'ultimo livello fin'ora creato.
#define MltP 5 //Numero del livello multiplayer.
////////////////////////////////////////////////////////////////////////////////
#define PI     3.1415926535897932
#ifdef PI
#undef  PI
#endif


