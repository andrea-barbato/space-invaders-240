/*                        WELCOME IN bbCONSOLE                                *\
|                               by bbSoft                                      |          
|                                                            meloni.corporation|
\*                                                                            */
#include <bbConsole.h>           //Libreria bbConsole.h.
#include <na_lcd4x20D2Free.c>    //Libreria lcd.
#include <bbControllerCostant.c> //Costanti del controller da sfruttare  
                                 //sopratutto per nominare tasti videogames.
int8 Pad[NCM];                   //Arrey lungo quante le 
                                 //combinazioni dei tasti del controller
                                 //e contiene il valore degli stessi.
int8 delayIniz[8];               //Arrey che contiene i singoli valori della
                                 //rilettura del tasto a tasto premuto il tempo
                                 //di rilettura è calcolato in valore 
                                 //delayIniz[]*100ms (8 tasti del controller). 
int8 delay[8];                   //Arrey che contiene valori che incrementano
                                 //nel tempo a tasto premuto.
int8 id;                         //Indice dell'array delay[].
int8 tp;                         //Indice dell'array Pad[NCM].
#include <bbControllerDriver.c>  //Libreria dei driver del Controller che
                                 //sfrutta anche le variabili precedenti.
int8 roulette[4][20]={0,0,0,0,0,0,0,0,0,0,0,0,2,0,0,0,0,0,0,0,
                      0,3,0,0,0,0,0,0,2,0,0,0,2,0,0,0,0,0,0,0,    
                      0,0,0,0,0,0,0,0,0,0,0,0,0,2,0,0,0,0,0,0,
                      0,0,0,0,0,0,0,0,0,0,0,2,0,0,0,0,0,0,0,0};
                                 //Arrey bidimensionale che simula virtualmente
                                 //gli spazi nel videogames del LCD.
#include <vgSpaceInvaders240.c>  //Libreria contenente il videogioco.
// #include <string.h>      <<-VA IN COMBUTTA CON LE ALTRE LIBRERIE DISATTIVATO!
//                                                                            
                                 //MAIN:
void main() {
//                                                                            
                                 //System Setup:
  setup_timer_3(T3_DISABLED | T3_DIV_BY_1);
//  setup_low_volt_detect(FALSE);
  clear_interrupt(INT_RDA);
  enable_interrupts(INT_RDA);
  enable_interrupts(GLOBAL);
  lcd_init();                    //Init display LCD
  delay_ms(10);                  //Delay 10 ms
                                 //System Setup end
//
//================================ SETUP CONSOLE ===============================
   DefDelay();                   //Assegna i valori impostati a DelayIniz[]
                                 //e di conseguenza a delay[].
   while(TRUE) {                 //
      Controller();              //Assegna a Pad[NCM] i tasti premuti guarda
                                 //i define dei tasti per i valori.
//
      vgSpaceInvaders420(Pad[0]);//Funzione del videogames.      
/*                                //Inserisci qui una funzione Videogames.
   for(int8 indice=0; indice<NCM; indice++) {   //PROVVISORIO
      printf(lcd_putc,"%u",Pad[indice]);        //PROVVISORIO
      delay_ms(200);                            //PROVVISORIO
      printf(lcd_putc,"\f");                    //PROVVISORIO
      }                                         //PROVVISORIO close.          
                                                                              */
   }                             //Close WHILE(true).
                                 //delay_ms=100 a giro.
}                                //Close MAIN.
////////////////////////////////////////////////////////////////////////////////
