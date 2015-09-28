//Libreria <vgSpaceInvaders240.c>      --Funzione Videogames:
//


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
          roulette[3][12]=2;
          break;
   case 2: roulette[1][1]=3;
           roulette[3][9]=4;
}
}
void vgSpaceInvaders420(int8 n) {
   signed int8 x, y, Nemici=0;         //Le variabili x e y sono gli indici 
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
             if(setting==0){
              Menu=x+1; 
             }
             if(setting==1){
              if(roulette[x][y+1]==0){ //Se non c'è nemico inserisce un 1(Sparo) 
                  roulette[x][y+1]=1;  //su la casella y+1 della navicella(3).
              }                        //
              if(roulette[x][y+1]>1){ //Verifica se ci sia un nemico
                  roulette[x][y+1]=0;  //se c'è lo sparo e il nemico vengono
              }                        //cancellati.  
             }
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
               if(roulette[x][y+1]>1){//Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se è diversa da 0 lo sparo e il nemico 
                  roulette[x][y+1]=0;  //vengono eliminati e portati a 0.
               }                       //
            }                          //
            else{                      //
               if(roulette[x][19]==1)  //Se lo sparo arriva all'ultima casella
               roulette[x][19]=0;      //quest'ultima viene portata a 0.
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
   for(x=3; x>-1; x--){                //Dal basso all'alto da destra a sinistra
      for(y=19; y<20; y++){            //
                                       //
      }                                //
   }                                   //
//------------------------------------------------------------------------------
//-------------------------------------//FOR DI STAMPA//////////////////////////
if(Nemici!=0) {                        //Se ci sono nemici continua il gioco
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
      
      delay_ms(240);
                                       //vuol dire che non ci sono più nemici(2)
      Livello=Livello+1;               //La variabile Livello incrementa 
      LvlCompleto=1;
}                                      //passando così al livello successivo.
}                                      //
////////////////////////////////////////////////////////////////////////////////
/*
void vgMenu(void){
int8 select=0;
   lcd_gotoxy(8,0);                                       //PRIMA SCHERMATA MENU
   printf(lcd_putc,"Menu");
   lcd_gotoxy(1,1);
   printf(lcd_putc,"A)Play");
   lcd_gotoxy(1,2);
   printf(lcd_putc,"B)Controller");
   lcd_gotoxy(1,3);
   printf(lcd_putc,"C)Credits");
   while(Pad[0]==0){ Controller();}
   Menu=Pad[0];
   switch(Menu){
      case A:    lcd_gotoxy(8,0);                           //SCHERMATA DEL PLAY
                 printf(lcd_putc,"D)Play");  
                 lcd_gotoxy(1,1);
                 printf(lcd_putc,"A)Singleplayer");
                 lcd_gotoxy(1,2);
                 printf(lcd_putc,"B)Multiplayer");
                 lcd_gotoxy(1,3);
                 printf(lcd_putc,"C)Settings");
                 while(Pad[0]==0){ Controller();}
                 Menu=Pad[0];
                 switch(Menu){
                  case A:    lcd_gotoxy(5,0);           //SCHERMATA SINGLEPLAYER
                             printf(lcd_putc,"D)Singleplayer");
                             lcd_gotoxy(1,1);
                             printf(lcd_putc,"A)Arcade");
                             lcd_gotoxy(1,2);
                             printf(lcd_putc,"B)Select Level");                            
                             while(Pad[0]==0){ Controller();}
                             Menu=Pad[0];
                             switch(Menu){
                              case A: setting=0; Livello=1; break;//SCHERMATA ARCADE
                              case B: Livello=1;                  //SCHERMATA SELECT LEVEL
                                     while(Select==0){
                                      lcd_gotoxy(5,0);
                                      printf(lcd_putc,"D)Select Level");
                                      lcd_gotoxy(1,1);
                                      printf(lcd_putc,"Su");
                                      lcd_gotoxy(1,3);
                                      printf(lcd_putc,"Giu");  
                                      lcd_gotoxy(1,2);
                                      printf(lcd_putc,"A) Lvl%u",Livello);
                                      while(Pad[0]==0){ Controller();}
                                      Menu=Pad[0];
                                      switch(Menu){
                                      case Su: if(Livello<LMAX){Livello=Livello+1;}
                                      case Giu: if(Livello>1){Livello=Livello-1;}
                                      case A: Select=1; setting=1;
                                      case D: Select=1; setting=0;
                                      }
                             } break;
                             
                 }
   }
  
}
}
*/
