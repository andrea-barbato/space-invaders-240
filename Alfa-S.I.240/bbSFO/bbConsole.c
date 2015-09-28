/*                        WELCOME IN bbCONSOLE                                *\
|                               by bbSoft                                      |          
|                                                            meloni.corporation|
\*                                                                            */
#include <bbConsole.h>           //Libreria bbConsole.h.
// #include <string.h>      <<-VA IN COMBUTTA CON LE ALTRE LIBRERIE DISATTIVATO!
#include <na_lcd4x20D2Free.c>    //Libreria lcd.
#include <bbControllerCostant.c> //Costanti del controller da sfruttare  
                                 //sopratutto per nominare tasti videogames.
signed int16 rit=21;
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
int8 roulette[4][20]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
                      0,3,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,    
                      0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
                      0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
                                 //Arrey bidimensionale che simula virtualmente
                                 //gli spazi nel videogames del LCD.
signed int8 Livello=0, LvlCompleto=0;  
int8 Menu, MaxShoot=80, Shoots=0, indG=1, r=1;
signed int16 pnt=0      ;       //Varia il funzionamento del tasto A
int8 Random[6]; 
int8 sn=4;
int8 Select=0;
#include <Menu.c>  
#include <vgSpaceInvaders240.c>  //Libreria contenente il videogioco.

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
Random[0]=17;
Random[1]=4;
Random[2]=7;
Random[3]=23;
Random[4]=41;
Random[5]=49;
while(TRUE){
   DefDelay();                   //Assegna i valori impostati a DelayIniz[]
                                 //e di conseguenza a delay[].
   while(Livello==0){
   Livello=vgMenu();
   }
   while(Livello!=0){
      vgLivelliSP420(Livello);
      LvlCompleto=0;
      while(LvlCompleto==0){
         Controller();
         //Pad[0]=dataRx();
         sn=vgRandom(indG);
         vgSpaceInvaders420(Pad[0]);
         indG++;
         if(indG==255){indG=1;}
         }
      
      }
   }
}                                //Close MAIN.
////////////////////////////////////////////////////////////////////////////////
