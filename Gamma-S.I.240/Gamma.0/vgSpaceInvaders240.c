void vgDatabase(int8 k, int8 swFor, int8 nn){
   switch(k){
      default:
      case 0:
         ///STAMPA NULLA///
         if(swFor==STAMPFOR){
            lcd_gotoxy(x+1,y+1);
            printf(lcd_putc," ");  
         }
         /////////////////
         break;
      case SPARODX:
         ///MOVIMENTO SPARO///
         if(swFor==SPECULARFOR){
            if(x<19){                
               if(Matrice[y][x+1]==0){
                  Matrice[y][x]=0;    
                  Matrice[y][x+1]=1;  
               }                    
               if(Matrice[y][x+1]>1){ 
                  Matrice[y][x]=0;    
                  Matrice[y][x+1]=0;     
               }                      
            }else
               if(Matrice[y][19]==1)
                  Matrice[y][19]=0;  
         }
         ////////////////////
         ///STAMPA SPARO///
         if(swFor==STAMPFOR){
            lcd_gotoxy(x+1,y+1);
            printf(lcd_putc,"-");
         }
         /////////////////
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
               if(y<3){                
                  Matrice[y][x]=0;    
                  Matrice[y+1][x]=3; 
               } 
         }
         //////////////
         ///STAMPA P1///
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
void vgSpaceInvaders420(int8 Controller) {      //ALGORITMO GAMES.
   for(x=0; x<20; x++){                         //Sinistra - Destra
      for(y=0; y<4; y++){                       //Alto - Basso
         vgDatabase(Matrice[y][x],REGULARFOR,Controller);
      }
   }
   for(x=20; x>=0; x--){                        //Destra - Sinistra
      for(y=3; y>=0; y--){                      //Basso - Alto
         vgDatabase(Matrice[y][x],SPECULARFOR,Controller);
      }
   }
   //For di stampa
   for(x=0; x<20; x++){
      for(y=0; y<4; y++){
         vgDatabase(Matrice[y][x],STAMPFOR,Controller);
      }
   }
}
