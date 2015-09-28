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
         if(swFor==SPECULARFOR){
            if(x<xOUT-1){                
               if(Matrice[y][x+1]==0){
                  Matrice[y][x]=0;    
                  Matrice[y][x+1]=1;  
               }                    
               if(Matrice[y][x+1]>1){ 
                  Matrice[y][x]=0;    
                  Matrice[y][x+1]=0;     
               }                      
            }else
               Matrice[y][xOUT-1]=0;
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
         if(swFor==REGULARFOR){
            if(nn==Su)                
               if(y>0){               
                  Matrice[y][x]=0;    
                  Matrice[y-1][x]=3;  
               }  
         }
         //////////////     
         ///TASTO A(CREAZIONE SPARO)///
         if(swFor==SPECULARFOR){
            if(nn==A){                  
          //   if(MaxShoot>Shoots){      
                  output_high(pin_d2);     
                  if(Matrice[y][x+1]==0){ 
                     Matrice[y][x+1]=1;  
                  }                        
                  if(Matrice[y][x+1]>1){  
                     Matrice[y][x+1]=0;  
                  }   
            }
          //  }                 
         
         /////////////////////////////
         ///TASTO GIU///
            if(nn==Giu)               
               if(y<yOUT-1){                
                  Matrice[y][x]=0;    
                  Matrice[y+1][x]=3; 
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
         vgDatabase(Matrice[y][x],REGULARFOR,Controller);
      }
   }
   binaryPrintfML();                               //Stampa su matrice di Led.
   for(x=xOUT-1; x>=0; x--){                       //Destra - Sinistra
      for(y=yOUT-1; y>=0; y--){                    //Basso - Alto
         vgDatabase(Matrice[y][x],SPECULARFOR,Controller);
      }
   }
   binaryPrintfML();                               //Stampa su matrice di Led.
   //For di stampa 
   /*
   for(x=0; x<xOUT; x++){
      for(y=0; y<yOUT; y++){
         vgDatabase(Matrice[y][x],STAMPFOR,Controller);
      }
   } */
}
