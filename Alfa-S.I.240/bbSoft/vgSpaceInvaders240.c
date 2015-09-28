//Libreria <vgSpaceInvaders240.c>      --Funzione Videogames:
//
void vgSpaceInvaders420(int8 n) {
   signed int8 x, y;                   //Le variabili x e y sono gli indici 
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
              if(roulette[x][y+1]!=0){ //Verifica se ci sia un nemico
                  roulette[x][y+1]=0;  //se c'è lo sparo e il nemico vengono
              }                        //cancellati.
              if(roulette[x][y+1]==0){ //Se non c'è inserisce un 1(Sparo) su
                  roulette[x][y+1]=1;  //la casella y+1 della navicella(3).
              }                        //
            }                          //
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
         }                             //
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
               if(roulette[x][y+1]==2){//Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se sta a 2 lo sparo e il nemico vengono
                  roulette[x][y+1]=0;  //eliminati e portati a 0.
               }                       //
            }                          //
            else{                      //
               if(roulette[x][19]==1)  //Se lo sparo arriva all'ultima casella
               roulette[x][19]=0;      //quest'ultima viene portata a 0.
            }                          //
         }                             //
      }                                //
   }                                   //
//------------------------------------------------------------------------------
//-------------------------------------//QUARTO FOR/////////////////////////////
   for(x=3; x>-1; x--){                //Dal basso all'alto da destra a sinistra
      for(y=19; y<20; y++){            //
                                       //
      }                                //
   }                                   //
//------------------------------------------------------------------------------
//-------------------------------------//FOR DI STAMPA//////////////////////////
for(x=0; x<4; x++){                    //Dall'alto al basso da sinistra a destra
   for(y=0; y<20; y++){                //Stampa sul LCD la matrice Roulette[][].
      if(roulette[x][y]==3){           //Il 3 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno ">"                   -Navicella.
         printf(lcd_putc,">");         //
      }                                //
      if(roulette[x][y]==1){           //L'1 viene disegnato sul LCD con il
         lcd_gotoxy(y+1,x+1);          //segno "-"                       -Sparo.
         printf(lcd_putc,"-");         //
      }                                //
      if(roulette[x][y]==2){           //Il 2 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno "|"                      -Nemico.
         printf(lcd_putc,"|");         //
      }                                //
      if(roulette[x][y]==0){           //Lo 0 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno " "                       -Vuoto.
         printf(lcd_putc," ");         //
      }                                //
   }                                   //
}                                      //
}                                      //
////////////////////////////////////////////////////////////////////////////////
