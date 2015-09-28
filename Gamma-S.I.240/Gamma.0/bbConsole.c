/*                        WELCOME IN bbCONSOLE                                *\
|                           by BAWARESoftware                                  |
|                                                            meloni.corporation|
\*                                                                            */
/*DI SEGUITO TROVERETE UN CODICE DIMOSTRATIVO DEL UTILIZZO DEL ALGORITMO 4FORS
QUESTO CODICE SIMULERA' I SOLI MOVEIMENTI SU E GIU DELLA NAVICELLA, INOLTRE SONO 
INSERITI TUTTI I DRIVER DEL CONTROLLER.                                       */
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
#include <bbControllerDriver.c>  //Libreria dei driver del Controller che     //
                                 //sfrutta anche le variabili precedenti.     //
int8 Matrice[4][20]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,                 //
                     0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,                 //
                     0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,                 //
                     0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};                //
signed int8 x, y;                                                             //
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
Matrice[3][3]=3;
while(TRUE){                     //WHILE true:                                //
         Controller();           //Funzione dei driver del controller assegna //
                                 //al arrey Pad[NCM] il valore del tasto premuto
                                 //vedi bbControllerCostant.c .               //
         vgSpaceInvaders420(Pad[0]);                                          //
                                 //Funzione del gameplay utilizza solo un valore
                                 //del controller(Pad[0]).                    //
         delay_ms(rit);
   }                             //end while(TRUE)                            //
}                                //Close MAIN.                                //
                                                                              //
                                                                              //
////////////////////////////////////////////////////////////////////////////////
