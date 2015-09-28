#define LMAX 9 //Costante dell'ultimo livello fin'ora creato.
#define MltP LMAX+2//Numero del livello multiplayer.

#define SPARODX        1
#define NEMICOSTATICO  2
#define PLAYER1        3
#define NEMICOARMATO   4
#define PLAYER2        5
#define SPAROSX        6

#define FOR_SA    1
#define FOR_DB    2
#define FOR_DA    3
#define FOR_SB    4
#define STAMPFOR  5

signed int8 x, y;
void vgDatabase(int8 k, int8 swFor, int8 nn){
   switch(k){
      default:
      case 0:
         ///STAMPA LCD NULLA///
         if(swFor==STAMPFOR){
            lcd_gotoxy(x+1,y+1);
            printf(lcd_putc," ");  
         }
         /////////////////////
         break;
      case SPARODX:
         ///MOVIMENTO SPARO///
         if(swFor==FOR_DB){
            if(x<xOUT-1){                
               if(Board.Element[y][x+1]==0){
                  Board.Element[y][x]=0;    
                  Board.Element[y][x+1]=1;  
               }                    
               if(Board.Element[y][x+1]>1){ 
                  Board.Element[y][x]=0;    
                  Board.Element[y][x+1]=0;     
               }                      
            }else
               Board.Element[y][xOUT-1]=0;
         }
         ////////////////////
         ///STAMPA LCD SPARO///
         if(swFor==STAMPFOR){
            lcd_gotoxy(x+1,y+1);
            printf(lcd_putc,"-");
         }
         /////////////////////
         break;
      case NEMICOSTATICO:
         break;
      case PLAYER1:    
         //COMANDI:
         ///TASTO SU///  
         if(swFor==FOR_DA){
            if(nn==Su){
               if((Board.Support[y][x]==1)&&(y>1)){
                  Board.Element[y][x]=0;        //Centrale
                  Board.Support[y][x]=0;
                  Board.Element[y-1][x-1]=0;    //Alto
                  Board.Support[y-1][x-1]=0;
                  Board.Element[y+1][x-1]=0;    //Basso
                  Board.Support[y+1][x-1]=0;
                  
                  Board.Element[y-1][x]=3;      //Centrale
                  Board.Support[y-1][x]=1;
                  Board.Element[y-2][x-1]=3;    //Alto
                  Board.Support[y-2][x-1]=0;
                  Board.Element[y][x-1]=3;      //Basso
                  Board.Support[y][x-1]=0;
               }
            }        
         }
         //////////////     
         ///TASTO A(CREAZIONE SPARO)///
         if(swFor==FOR_DB){
            if((nn==A)&&(Board.Support[y][x]==1)){                  
          //   if(MaxShoot>Shoots){      
                  output_high(pin_d2);     
                  if(Board.Element[y][x+1]==0){ 
                     Board.Element[y][x+1]=1;  
                  }                        
                  if(Board.Element[y][x+1]>1){  
                     Board.Element[y][x+1]=0;  
                  }   
            }
          //  }                 
         
         /////////////////////////////
         ///TASTO GIU///
            if(nn==Giu)               
               if((Board.Support[y][x]==1)&&(y<yOUT-2)){
                  Board.Element[y][x]=0;        //Centrale
                  Board.Support[y][x]=0;
                  Board.Element[y-1][x-1]=0;    //Alto
                  Board.Support[y-1][x-1]=0;
                  Board.Element[y+1][x-1]=0;    //Basso
                  Board.Support[y+1][x-1]=0;
                  
                  Board.Element[y+1][x]=3;      //Centrale
                  Board.Support[y+1][x]=1;
                  Board.Element[y][x-1]=3;    //Alto
                  Board.Support[y][x-1]=0;
                  Board.Element[y+2][x-1]=3;      //Basso
                  Board.Support[y+2][x-1]=0;
               }
         }
         //////////////
         ///STAMPA LCD P1///
         if(swFor==STAMPFOR){
            lcd_gotoxy(x+1,y+1);
            printf(lcd_putc,">");
         }
         break;
      case NEMICOARMATO:
         break;
      case PLAYER2:
         break;
      case SPAROSX:
         break;
   }
}

/////////////////////////////////////////Funzione vgSpaceInvaders420(int8);
void vgSpaceInvaders420(int8 Controller) {         //ALGORITMO GAMES.
   binaryPrintfML();                               //Stampa su matrice di Led.
   for(x=0; x<=xOUT; x++){                         //Sinistra - Destra
      for(y=0; y<=yOUT; y++){                      //Alto - Basso
         vgDatabase(Board.Element[y][x],FOR_SA,Controller);
      }
   }
   binaryPrintfML();                               //Stampa su matrice di Led.
   for(x=xOUT-1; x>=0; x--){                       //Destra - Sinistra
      for(y=yOUT-1; y>=0; y--){                    //Basso - Alto
         vgDatabase(Board.Element[y][x],FOR_DB,Controller);
      }
   }
   binaryPrintfML();                               //Stampa su matrice di Led.
   for(x=xOUT-1; x>=0; x--){                       //Destra - Sinistra
      for(y=0; y<=yOUT; y++){                      //Alto - Basso
         vgDatabase(Board.Element[y][x],FOR_DA,Controller);
      }
   }
   binaryPrintfML();                               //Stampa su matrice di Led.
   for(x=0; x<=xOUT; x++){                         //Sinistra - Destra
      for(y=yOUT-1; y>=0; y--){                    //Basso - Alto
         vgDatabase(Board.Element[y][x],FOR_SB,Controller);
      }
   }
   binaryPrintfML();                               //Stampa su matrice di Led.
   //For di stampa su LCD
   /*
   for(x=0; x<xOUT; x++){
      for(y=0; y<yOUT; y++){
         vgDatabase(Board.Element[y][x],STAMPFOR,Controller);
      }
   } */
}
