/////////////////////////////////////////Funzione vgSpaceInvaders420(int8);
void vgSpaceInvaders420(int8 Controller) {      //ALGORITMO GAMES.
   signed int8 x, y; 
   for(x=0; x<20; x++){
      for(y=0; y<4; y++){
         if(Matrice[y][x]==3){
            if(Controller==Su){
               if(y>0){
                  Matrice[y][x]=0;
                  Matrice[y-1][x]=3;
               }
            }
         }
      }
   }
   for(x=0; x<20; x++){
      for(y=3; y>=0; y--){
         if(Matrice[y][x]==3){
            if(Controller==Giu){
               if(y<3){
                  Matrice[y][x]=0;
                  Matrice[y+1][x]=3;
               }
            }
         }
      }
   }
   for(x=0; x<20; x++){
      for(y=0; y<4; y++){
         if(Matrice[y][x]==3){
            lcd_gotoxy(x+1,y+1);
            printf(lcd_putc,">");
         }
         if(Matrice[y][x]==0){
            lcd_gotoxy(x+1,y+1);
            printf(lcd_putc," ");
         }
      }
   }
}
