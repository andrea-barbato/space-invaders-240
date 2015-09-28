////////////////////////////////////////////////////////////////////////////////
//LEGGIMI!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!//
//COSE DA FARE:                                                               //
//             CREARE ALTRI LIVELLI                                           //
//             COMMENTARE: Menu.c && vgSpaceInvaders.240.c                    //
//             SU UNA NUOVA CARTELLA fare multiplayer SU UNA NUOVA CARTELLA   //
////////////////////////////////////////////////////////////////////////////////
/*                        WELCOME IN bbCONSOLE                                *\
|                           by BAWARESoftware                                  |
|                                                            meloni.corporation|
\*                                                                            */
#include <bbConsole.h>           //Libreria bbConsole.h.                      //
// #include <string.h>      <<-VA IN COMBUTTA CON LE ALTRE LIBRERIE DISATTIVATO!
#include <na_lcd4x20D2Free.c>    //Libreria lcd.                              //
#include <bbControllerCostant.c> //Costanti del controller da sfruttare       //
                                 //sopratutto per nominare tasti videogames.  //
signed int16 rit=21;             //rit costituisce il valore numerico in milli//
                                 //secondi(ms)del ritardo ad ogni giro del    //
                                 //algoritmo.                                 //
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
signed int8 Livello=0,           //Variabile di selezione del livello da      //
                                 //caricare.                                  //
            LvlCompleto=0;       //Segna nel arco del algoritmo del gameplay, //
                                 //se uguale a 0 livello non completo         //
                                 //se uguale a 1 livello completo.            //
#include <bbControllerDriver.c>  //Libreria dei driver del Controller che     //
                                 //sfrutta anche le variabili precedenti.     //
int8 roulette[4][20]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,                //
                      0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,                //
                      0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,                //
                      0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};               //
                                 //Arrey bidimensionale che simula virtualmente/
                                 //gli spazi nel videogames del LCD.          //
int8 Menu,                       //Serve per salvare il tasto premuto         //
                                 //durante l'esecuzione del vgMenu();         //
     MaxShoot=80,                //Numero di spari(1) che possono esserci     //
                                 //contemporaneamente sul LCD.                //
                                 //Varia a seconda della difficoltà:          //
                                 //Easy: inlimitati;                          //
                                 //Medium: 3;                                 //
                                 //Hard: 1.                                   //
     Shoots=0,                   //Variabile di conteggio dei spari(1)sul LCD.//
     Shoots2=0,                  //Variabile per conteggio in multiplayer P2  //
     indG=1,                     //Indice di giro, serve per contare il numero//
                                 //del giro incrementa ad ogni fine del       //
                                 //algoritmo di gameplay.                     //
     r=1;                        //Indice del arrey Random[], va da 0 a 5.    //
signed int16 pnt=0      ;        //------>BUG!<--------                       //
                                 //DOVREBBE SEGNARE I PUNTI E ICREMENTA AD OGNI/
                                 //NAVICELLA NEMICA ELIMINATA.                //
int8 Random[6];                  //Random[] viene confrontata con sn per      //
                                 //far sparare le navicelle nemiche(4) in modo//
                                 //casuale.                                   //
int8 sn=4;                       //Assume un valore dato dalla funzione       //
                                 //sn=vgRandom(indG); sfruttando anche l'indice/
                                 //di giro(indG).                             //
int8 Select=0;                   //Viene utilizzato in Menu.c per             //
                                 //approfondimento vedi la funzione vgMenu(); //
int8 Life=3;                     //Variabile contatore di vite rimaste al     //
                                 //player.                                    //
int8 MultiSkip=0, Lscore;
int16 Tscore=0;
#include <Menu.c>                //Libreria contenente lo schema di menù.     //
#include <vgSpaceInvaders240.c>  //Libreria contenente il videogioco.         //
//                                                                            //
//                                                                            //
                                 //MAIN:                                      //
void main() {                                                                 //
//                                                                            //
                                 //System Setup:                              //
  setup_timer_3(T3_DISABLED | T3_DIV_BY_1);                                   //
//  setup_low_volt_detect(FALSE);                                             //
  clear_interrupt(INT_RDA);                                                   //
  enable_interrupts(INT_RDA);                                                 //
  enable_interrupts(GLOBAL);                                                  //
  lcd_init();                    //Init display LCD                           //
  delay_ms(10);                  //Delay 10 ms                                //
                                 //System Setup end                           //
//                                                                            //
//================================ SETUP CONSOLE ===============================
Random[0]=17;                    //Valori assegnati a Random[r], messi a      //
Random[1]=4;                     //confronto con sn se risultano uguali lo sparo
Random[2]=7;                     //ha il consenso a partire altrimenti quella //
Random[3]=23;                    //navicella in quel giro non spara,          //
Random[4]=41;                    //per ogni navicella trovata l'indice r      //
Random[5]=49;                    //incrementa vedi codice su                  //
                                 //vgSpaceInvaders240.c -> vgSpaceInvaders420();
                                 
/*                               //TEST MODE: TEST CONTROLLER!
   while(TRUE){                  //TEST MODE
      Livello=Mltp;
      Controller();              //TEST MODE
      TESTPAD();                 //TEST MODE
   }
  */ 
                                 //                                           //
output_low(pin_d2);              //Spengimento buzzer se no sparo.            //
//------------------------------------------------------------------------------
while(TRUE){                     //WHILE true:                                //
   DefDelay();                   //Assegna i valori impostati a DelayIniz[]   //
                                 //e di conseguenza a delay[].                //
   //Prologo();                  //                                           //
   while(Livello==0){            //Finché Livello non assume un valore maggiore/
   Livello=vgMenu();             //di 0 tramite la funzione vgMenu();         //
                                 //il programma si blocca nel esecuzione di   //
                                 //quest'ultima.                              //
   }                             //                                           //
   Life=3;                       //Life di partenza.                          //
   Tscore=0;
   Lscore=0;
   while(Livello!=0){            //Finché il codice non lo prevede Livello    //
                                 //resta maggiore di 0 se esso è uguale a 0   //
                                 //il programma ritorna al menù.              //
      LvlCompleto=0;             //LvlCompleto va in modalità livello non     //
                                 //completo.                                  //
      vgLivelliSP420(Livello);   //Tramite questa funzione viene scritto nella//
                                 //matrice roulette[4][20] il posizionamento  //
                                 //dei vari componenti del gameplay:          //
                                 //Navicella Player: 3.                       //
                                 //Navicella nemica: 2.                       //
                                 //Navicella nemica con lancia6: 4.           //
                    if(MultiSkip==0){
                        printf(lcd_putc,"\f");                                //
                        lcd_gotoxy(8,1);                                      //
                        printf(lcd_putc,"Life %u",Life);                      //
                        lcd_gotoxy(1,2);                                      //
                        printf(lcd_putc,"Level %u",Livello);                  //
                        delay_ms(3000);                                       //
                    }
                    MultiSkip=0;
                                 //Stampa su LCD il numero di vite rimaste ed //
                                 //il livello che si sta per affrontare.      //
                                 //                                           //
      while(LvlCompleto==0){     //Finché il livello non è completo o finché  //
                                 //non si finiscono tutte le vite(Life) si resta
                                 //in questo while.                           //
         Controller();           //Funzione dei driver del controller assegna //
                                 //al arrey Pad[NCM] il valore del tasto premuto
                                 //vedi bbControllerCostant.c .               //
         //Pad[0]=dataRx();      //                                           //
         sn=vgRandom(indG);      //Assegna ad sn il numero dato da vgRandom   //
                                 //vgSpaceInvaders240.c -> int8 vgRandom(int8)./
         Lscore=Livello;
         if(Livello==Mltp){vgMultiplayer(Pad[0],Pad[4]);}
         else {vgSpaceInvaders420(Pad[0]);}                                   //
                                 //Funzione del gameplay utilizza solo un valore
                                 //del controller(Pad[0]).                    //
         indG++;                 //Incremento del indice di giro              //
         if(indG==255){indG=1;}  
                                 //dato che indG ha 8 bit quando arriva a 255 //
                                 //viene portata a 0x 01.                     //
         if(indG%25==0){Tscore++;}
         }                       //end while(LvlCompleto==0)                  //
         output_low(pin_d2);     //Spegnimento buzzer                         //
                                 //                                           //
      }                          //end while(Livello!=0)                      //
      printf(lcd_putc,"\f");
      if(Multiskip==0){
         while(Pad[0]==0){
            lcd_gotoxy(1,1);
            printf(lcd_putc,"Livello raggiunto: %u",Lscore);
            lcd_gotoxy(1,2);
            printf(lcd_putc,"Tempo: %lu",Tscore);
            lcd_gotoxy(1,3);
            printf(lcd_putc,"Life: %u",Life);
            Controller();
         }             
      }                                                                       //
   }                             //end while(TRUE)                            //
}                                //Close MAIN.                                //
                                                                              //
                                                                              //
////////////////////////////////////////////////////////////////////////////////
