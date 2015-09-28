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
          roulette[0][13]=2;
           roulette[1][9]=2;
          roulette[1][13]=2;
          roulette[2][14]=2;
          roulette[3][12]=4;
           roulette[3][8]=4;
          break;
   case 2: roulette[1][1]=3;
           roulette[3][9]=4;
           roulette[3][8]=2;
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
             }                                  //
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
                                       //Verifica se ci sia uno sparo(1) o una
                                       //navicella
                  roulette[x][y-1]=0;  //se ci sono lo sparo e la navicella
                                       //vengono portati a 0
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
                                       //Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se è diversa da 0 lo sparo e il nemico 
                  roulette[x][y-1]=0;  //vengono eliminati e portati a 0.
               }                       //
            }                          //
            else{                      //
               if(roulette[x][0]==6)   //Se lo sparo arriva all'ultima casella
               roulette[x][0]=0;       //quest'ultima viene portata a 0.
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
   for(x=3; x>=0; x--){                //Dal basso all'alto da destra a sinistra
      for(y=19; y>=0; y--){            //
      if(roulette[x][y]==1){Shoots=Shoots+1; }    
      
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
            printf(lcd_putc,"C)Exit");
            Pad[0]=0;
            while(Pad[0]==0){Controller();}
            switch(Pad[0]){
               case A: r=1; break;
               case C: r=1; Livello=0; LvlCompleto=1; break;
            }
         }       
         }
  
//------------------------------------------------------------------------------
//-------------------------------------//FOR DI STAMPA//////////////////////////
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
}
else{ lcd_gotoxy(1,2);                 //Se la variabile Nemici è uguale a 0
      printf(lcd_putc,"-Livello%u Completo- ",Livello);
      lcd_gotoxy(1,3);
      printf(lcd_putc,"Punti: %lu",pnt);
      delay_ms(240);
                                       //vuol dire che non ci sono più nemici(2)
      Livello=Livello+1;               //La variabile Livello incrementa 
      LvlCompleto=1;
}                                      //passando così al livello successivo.
}                                      //

////////////////////////////////////////////////////////////////////////////////
