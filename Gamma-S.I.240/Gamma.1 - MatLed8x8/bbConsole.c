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
signed int16 rit=1;              //rit costituisce il valore numerico in milli//
                                 //secondi(ms)del ritardo ad ogni giro del    //
                                 //algoritmo.                                 //
#include <bbControllerDriver.c>  //Libreria dei driver del Controller         //  
#include <bbMatrix.c>            //Libreria della scacchiera di gioco         //
#include <bbMatLed8x8Driver.c>   //Libreria dei driver della Matrice Led      //   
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
Board.Element[1][0]=3;
Board.Element[2][1]=3;
Board.Support[2][1]=1;
Board.Element[3][0]=3;

Board.Element[0][7]=2;
Board.Element[1][7]=2;
Board.Element[2][5]=2;
Board.Element[3][5]=2;
Board.Element[4][7]=2;
Board.Element[5][7]=2;
Board.Element[6][4]=2;
Board.Element[7][4]=2;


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
