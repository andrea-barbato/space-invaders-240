//Libreria <vgSpaceInvaders240.c>      --Funzione Videogames:
//

int8 vgRandom(int8 x){                 
      x=x*x;
      x=x&0x35;
      return(x);
   
}

void vgLivelliSP420(int8 Lvl){
for(int8 i=0; i<4; i++)
   for(int8 j=0; j<20; j++){
   roulette[i][j]=0;
   }
switch(Lvl) {
   case 1: roulette[1][1]=3;
          roulette[0][12]=2;
           roulette[1][8]=2;
          roulette[1][12]=2;
          roulette[2][13]=2;
          roulette[3][11]=2;
          break;
   case 2: roulette[1][1]=3;
          roulette[0][11]=2;
          roulette[2][10]=4;
          roulette[2][13]=2;
          roulette[3][16]=2;
          break;
   case 3: roulette[1][1]=3;
           roulette[0][8]=4;
          roulette[0][14]=2;
           roulette[1][9]=4;
          roulette[2][10]=2;
          roulette[2][12]=4;
          roulette[3][10]=2;
          break;
   case 4: roulette[2][1]=3;
           roulette[0][9]=2;
          roulette[0][10]=4;
          roulette[1][10]=4;
           roulette[2][9]=2;
          roulette[2][10]=4;
          roulette[3][10]=4;
          break;
   case 5: roulette[1][1]=3;
           roulette[0][9]=2;
          roulette[0][10]=4;
          roulette[1][14]=4;
          roulette[1][19]=4;
          roulette[2][10]=2;
          roulette[2][19]=2;
          roulette[3][14]=4;
          break;
   case 6: roulette[1][1]=3;
          roulette[0][11]=4;
          roulette[0][17]=4;
          roulette[1][11]=4;
          roulette[1][17]=4;
          roulette[2][11]=4;
          roulette[2][17]=4;
          roulette[3][11]=4;
          roulette[3][17]=4;
          break;
   case 7: roulette[1][1]=3;
           roulette[0][8]=2;
          roulette[0][12]=4;
           roulette[1][8]=4;
           roulette[1][9]=2;
          roulette[1][12]=2;
          roulette[1][13]=2;
           roulette[2][8]=4;
          roulette[2][10]=2;
          roulette[2][12]=2;
          roulette[2][14]=2;
           roulette[3][8]=4;
           roulette[3][9]=2;
          roulette[3][10]=2;
          roulette[3][11]=2;
          roulette[3][12]=2;
          roulette[3][13]=2;
          roulette[3][14]=2;
          roulette[3][15]=2;
          break;
   case 8: roulette[1][1]=3;
           roulette[0][8]=2;
           roulette[0][9]=2;
          roulette[0][10]=4;
          roulette[0][11]=2;
          roulette[0][12]=4;
           roulette[1][8]=2;
           roulette[1][9]=2;
          roulette[1][10]=4;
          roulette[1][11]=2;
          roulette[1][12]=4;
           roulette[2][8]=2;
           roulette[2][9]=2;
          roulette[2][10]=4;
          roulette[2][11]=2;
          roulette[2][12]=4;
           roulette[3][8]=2;
           roulette[3][9]=2;
          roulette[3][10]=4;
          roulette[3][11]=2;
          roulette[3][12]=4;
          break;
   case 9: roulette[1][1]=3;
           roulette[0][2]=2;
           roulette[0][3]=2;
           roulette[0][9]=4;
           roulette[1][4]=4;
           roulette[1][7]=2;
           roulette[1][9]=2;
          roulette[1][11]=4;
          roulette[1][19]=2;
           roulette[2][2]=2;
           roulette[2][3]=2;
           roulette[2][7]=2;
           roulette[2][9]=4;
          roulette[2][19]=2;
           roulette[3][9]=4;
          break;
   default: LvlCompleto=1;
            lcd_gotoxy(2,1);
            printf(lcd_putc,"FINISH!!");         
}
}
void vgSpaceInvaders420(int8 n) {
   signed int8 x, y,Nemici=0;          //Le variabili x e y sono gli indici
                                       //della matrice roulette[x][y].
                                       //
//-------------------------------------//PRIMO FOR//////////////////////////////                           
   for(x=0; x<4; x++){                 //Controllo dal basso al alto
      for(y=0; y<20;y++){              //e da sinistra a destra.
         if(roulette[x][y]==3){        //Ricerca di uno specifico valore.
                                       //Possibile inserirne di più sempre che 
                                       //seguano lo stesso criterio di controllo
            if(n==Su){                 //Verifica se c'è un comando da eseguire
                                       //sul numero trovato(3=Futura navicella).
               if(x>0){                //Inpedisce di uscire dalla matrice
                  roulette[x][y]=0;    //Azzera la posizione attuale
                  roulette[x-1][y]=3;  //Sposta il numero in una posizione più
                                       //in alto.
               }                       //
            }                          //
            if(n==A){                  //Verifica se il tasto A è premuto.
             if(MaxShoot>Shoots){
              output_high(pin_c5);     //Accensione buzzer se sparo.
              if(roulette[x][y+1]==0){ //Se non c'è nemico inserisce un 1(Sparo)
                  roulette[x][y+1]=1;  //su la casella y+1 della navicella(3).
              }                        //
              if(roulette[x][y+1]>1){ //Verifica se ci sia un nemico
                  roulette[x][y+1]=0;  //se c'è lo sparo e il nemico vengono
                  if(roulette[x][y+1]==2){
                     pnt=pnt+24;
                  }
                  if(roulette[x][y+1]==4){
                     pnt=pnt+36;
                  }
              }                        //cancellati.
              }
             }
             else{output_low(pin_c5); }//Spengimento buzzer se no sparo.
           //
         }                             //FINE RICERCA 3                                   
      }                                //
   }                                   //
//------------------------------------------------------------------------------
//-------------------------------------//SECONDO FOR////////////////////////////   
   for(x=3; x>-1; x--){                //Dal basso all'alto da sinistra a destra 
      for(y=0; y<20; y++){             //
         
         if(roulette[x][y]==3){        //Ricerca il 3(Navicella)
            if(n==Giu){                //Verifica che Giu sia stato premuto
               if(x<3){                //Verifica che la navicella non esca
                                       //dal LCD.
                  roulette[x][y]=0;    //Azzera la posizione attuale.
                  roulette[x+1][y]=3;  //Scrive la nuova posizione sulla matrice
               }                       //
            }                          //
         }
         
                                       //Ricerca nemico cecchino(4).
                                       //Se sn==random[r] può sparare.
         if((roulette[x][y]==4)&&(sn==random[r])){
              if(roulette[x][y-1]==0){ //Se non c'è nemico inserisce un 6
                                       //(Sparo nemico)
                  roulette[x][y-1]=6;  //sulla casella y+1 del nemico(4).
              }                        //
              if((roulette[x][y-1]>0)&&(roulette[x][y-1]!=6)){  
                  int8 indNem=1;
                  if((roulette[x][y-1]==2)||(roulette[x][y-1]==4)){
                     while((roulette[x][y-indNem]==2)||(roulette[x][y-indNem]==4)&&(y-indNem>2)){
                        indNem=indNem+1;
                     }
                     roulette[x][y-indNem]=6;
                  }                    //Verifica se ci sia uno sparo(1) o una
                  else{                //navicella
                  roulette[x][y-1]=0;  //se ci sono lo sparo e la navicella
                  }                    //vengono portati a 0
              }
         }
         r++; if(r==6){r=0;}
         if(roulette[x][y]==6){        //Cerca gli 6(Sparo nemico).
            if(y>0){                   //Controlla che lo sparo non esca dal LCD
               if(roulette[x][y-1]==0){//Controlla la casella y+1 del 6 attuale
                  roulette[x][y]=0;    //se sta a 0 lo sparo attuale va a 0
                  roulette[x][y-1]=6;  //mentre la casella successiva va a 6.
               }                       //
               if((roulette[x][y-1]>0)&&(roulette[x][y-1]!=6)){  
                  int8 indNem=1;
                  if((roulette[x][y-1]==2)||(roulette[x][y-1]==4)){
                     roulette[x][y]=0;
                     while((roulette[x][y-indNem]==2)||(roulette[x][y-indNem]==4)){
                        indNem=indNem+1;
                     }
                     if(roulette[x][y-indNem]==0){
                        roulette[x][y-indNem]=6;}
                     else{
                        roulette[x][y-indNem]=0;
                        indNem=indNem+1;
                        roulette[x][y-indNem]=0;}
                  }
                  else{roulette[x][y]=0; roulette[x][y-1]=0;}//
              }
                                       //
            }                          //
            else{                      //
               if(roulette[x][0]==6){  //Se lo sparo arriva all'ultima casella
                  roulette[x][0]=0;}   //quest'ultima viene portata a 0.
            }                          //
         }
         
                                       //
      }                                //
   }                                   //
//------------------------------------------------------------------------------
//-------------------------------------//TERZO FOR//////////////////////////////
   for(x=0; x<4; x++){                 //Dall'alto al basso da destra a sinistra
      for(y=19; y>-1; y--){            //
         if(roulette[x][y]==1){        //Cerca gli 1(Sparo).
            if(y<19){                  //Controlla che lo sparo non esca dal LCD
               if(roulette[x][y+1]==0){//Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se sta a 0 lo sparo attuale va a 0
                  roulette[x][y+1]=1;  //mentre la casella successiva va a 1.
               }                       //
               if(roulette[x][y+1]>1){//Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se è diversa da 0 lo sparo e il nemico 
                  roulette[x][y+1]=0;  //vengono eliminati e portati a 0.
                     if(roulette[x][y+1]==2){
                        pnt=pnt+24;
                        }
                     if(roulette[x][y+1]==4){
                        pnt=pnt+36;
                     }
               }                       //
            }                          //
            else{                      //
               if(roulette[x][19]==1){  //Se lo sparo arriva all'ultima casella
               roulette[x][19]=0;   }   //quest'ultima viene portata a 0.
            }                          //
         }
         if((roulette[x][y]==2)||(roulette[x][y]==4)){   
                                       //Serve a cercare la presenza di nemici
            Nemici=Nemici+1;           //se ci sono vengono contati da la 
         }                             //variabile Nemici.
      }                                //
   }                                   //
//------------------------------------------------------------------------------
//-------------------------------------//QUARTO FOR/////////////////////////////
   Shoots=0;
   int8 NavA=0;
   for(x=3; x>=0; x--){                //Dal basso all'alto da destra a sinistra
      for(y=19; y>=0; y--){            //
      if(roulette[x][y]==1){Shoots=Shoots+1; }    
      if(roulette[x][y]==3){NavA=NavA+1;     }
      }                                //Calcola numero di spari presenti.
   }                                   //
///////////////////////////////////////////////////////////////////////////PAUSE
         if(n==B){
         r=10; 
         while(r==10){
            printf(lcd_putc,"\f");
            lcd_gotoxy(7,1);
            printf(lcd_putc,"-Pause-");
            lcd_gotoxy(1,2);
            printf(lcd_putc,"A)Play");
            lcd_gotoxy(1,3);
            printf(lcd_putc,"B)Settings");
            lcd_gotoxy(1,4);
            printf(lcd_putc,"C)Exit");
            Pad[0]=0;
            while(Pad[0]==0){Controller();}
            switch(Pad[0]){
               case A: r=1; break;
               case C: r=1; Livello=0; LvlCompleto=1; break;
               case B: Select=0; Pad[0]=0; 
               while(Select==0){
                  Select=0; //PROVVISORIO.
                  lcd_gotoxy(6,1);
                  printf(lcd_putc,"D)Settings");
                  lcd_gotoxy(1,2);
                  printf(lcd_putc,"A)Difficult");
                  lcd_gotoxy(1,3);
                  printf(lcd_putc,"B)Speed of Game");
                  while(Pad[0]==0){Controller(); delay_ms(250);}
                  printf(lcd_putc,"\f");
                  Menu=Pad[0];
                  Pad[0]=0;
                  switch(Menu){
                     case D: Select=1; Livello=0; Pad[0]=0; break;
                     case A: Select=0; Livello=0; Pad[0]=0;
                        while(Select==0){
                           lcd_gotoxy(6,1);
                           printf(lcd_putc,"Difficult");
                           lcd_gotoxy(1,2);
                           printf(lcd_putc,"A)Easy");
                           lcd_gotoxy(1,3);
                           printf(lcd_putc,"B)Medium");
                           lcd_gotoxy(1,4);
                           printf(lcd_putc,"C)Hard");
                           while(Pad[0]==0){Controller(); delay_ms(250);}
                              printf(lcd_putc,"\f");
                              Menu=Pad[0];
                              Pad[0]=0;
                              switch(Menu){
                              case A: MaxShoot=80; Livello=0; Select=1; break;
                              case B: MaxShoot=3; Livello=0; Select=1; break;
                              case C: MaxShoot=1; Livello=0; Select=1; break;
                              case D: Select=1; Livello=0; Pad[0]=0; break;
                           }
                        } Select=0; break;
                     case B: Select=0; Livello=0; Pad[0]=0;
                        while(Select==0){
                           lcd_gotoxy(6,1);
                           printf(lcd_putc,"Speed Game");
                           lcd_gotoxy(1,2);
                           printf(lcd_putc,"Su");
                           lcd_gotoxy(1,3);
                           printf(lcd_putc,"A) Spd%lu",rit);
                           lcd_gotoxy(1,4);
                           printf(lcd_putc,"Giu'");
                           while(Pad[0]==0){Controller(); delay_ms(250);}
                           printf(lcd_putc,"\f");
                           Menu=Pad[0];
                           Pad[0]=0;
                           switch(Menu){
                              case Su: if(rit<100){rit=rit+5;} break;
                              case Giu: if(rit>=1){rit=rit-5;} break;
                              case D: Select=1; Livello=0; Pad[0]=0; rit=150; break;
                              case A: Select=1; Livello=0; Pad[0]=0; break;
                           }
                        } Select=0; printf(lcd_putc,"\f"); break;
                  }
               } break;
            }
         }       
         } 
//------------------------------------------------------------------------------
//-------------------------------------//FOR DI STAMPA//////////////////////////
if(NavA==1){
 if(Nemici!=0) {                        //Se ci sono nemici continua il gioco
 for(x=0; x<4; x++){                    //Dall'alto al basso da sinistra a destra
   for(y=0; y<20; y++){                //Stampa sul LCD la matrice Roulette[][].
      if(roulette[x][y]==3){           //Il 3 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno ">"                   -Navicella.
         printf(lcd_putc,">");         //
      }                                //
      if((roulette[x][y]==1)||(roulette[x][y]==6)){           //L'1 viene disegnato sul LCD con il
         lcd_gotoxy(y+1,x+1);          //segno "-"                       -Sparo.
         printf(lcd_putc,"-");         //
      }                                //
      if(roulette[x][y]==2||roulette[x][y]==4){ 
                                       //I 2 o i 4 viengono disegnati sul LCD  
         lcd_gotoxy(y+1,x+1);          //con il 
         printf(lcd_putc,"|");         //segno "|"                      -Nemico.
      }                                //
      if(roulette[x][y]==0){           //Lo 0 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno " "                       -Vuoto.
         printf(lcd_putc," ");         //
      }                                //
   }                                   //
}
 lcd_gotoxy(0,1);
 printf(lcd_putc,"B");
}
 else{ lcd_gotoxy(1,2);                 //Se la variabile Nemici è uguale a 0
      printf(lcd_putc,"-Livello%u Completo- ",Livello);
      lcd_gotoxy(1,3);
      printf(lcd_putc,"Punti: %lu",pnt);
      delay_ms(240);
                                       //vuol dire che non ci sono più nemici(2)
      Livello=Livello+1;               //La variabile Livello incrementa 
      LvlCompleto=1;
      if(Livello%3==0){Life=Life+1;}
}                                      //passando così al livello successivo.
}
else{ Life=Life-1;
      LvlCompleto=1;
      if(Life==0){ Livello=0;
                  lcd_gotoxy(1,1);
                  printf(lcd_putc,"Game Over Game Over Game Over Game Over 
Game Over Game Over Game Over Game Over "); delay_ms(2000); 
}      
}
}                                      //
////////////////////////////////////////////////////////////////////////////////
