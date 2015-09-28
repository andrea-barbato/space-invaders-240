//Libreria <vgSpaceInvaders240.c>      --Funzione Videogames:
//
/////////////////////////////////////////FUNZIONE int8 vgRandom(int8);         
int8 vgRandom(int8 x){                 //Funzione che genera un numero casuale 
      x=x*x;                           //a seconda del numero dato(indice giro)
      x=x&0x35;                        //
      return(x);                       //Restituisce il numero casuale
}                                      /////////////////////////////////////////
/////////////////////////////////////////FUNZIONE vgLivelliSP420(int8);       
void vgLivelliSP420(int8 Lvl){         //Dato il numero del livello da       
for(int8 i=0; i<4; i++)                //affrontare, modifica la matrice a 
   for(int8 j=0; j<20; j++){           //seconda del livello selezionato.
   roulette[i][j]=0;                   //
   }                                   //
switch(Lvl) {                          //
   case 1: roulette[1][1]=3;           //Livello 1
          roulette[0][12]=2;           //
           roulette[1][8]=2;           //
          roulette[1][12]=2;           //
          roulette[2][13]=2;           //
          roulette[3][11]=2;           //
          break;                       //
   case 2: roulette[1][1]=3;           //Livello 2
          roulette[0][11]=2;           //
          roulette[2][10]=4;           //
          roulette[2][13]=2;           //
          roulette[3][16]=2;           //
          break;                       //
   case 3: roulette[1][1]=3;           //Livello 3
           roulette[0][8]=4;           //
          roulette[0][14]=2;           //
           roulette[1][9]=4;           //
          roulette[2][10]=2;           //
          roulette[2][12]=4;           //
          roulette[3][10]=2;           //
          break;                       //
   case 4: roulette[2][1]=3;           //Livello 4
           roulette[0][9]=2;           //
          roulette[0][10]=4;           //
          roulette[1][10]=4;           //
           roulette[2][9]=2;           //
          roulette[2][10]=4;           //
          roulette[3][10]=4;           //
          break;                       //
   case 5: roulette[1][1]=3;           //Livello 5
           roulette[0][9]=2;           //
          roulette[0][10]=4;           //
          roulette[1][14]=4;           //
          roulette[1][19]=4;           //
          roulette[2][10]=2;           //
          roulette[2][19]=2;           //
          roulette[3][14]=4;           //
          break;                       //
   case 6: roulette[1][1]=3;           //Livello 6
          roulette[0][11]=4;           //
          roulette[0][17]=4;           //
          roulette[1][11]=4;           //
          roulette[1][17]=4;           //
          roulette[2][11]=4;           //
          roulette[2][17]=4;           //
          roulette[3][11]=4;           //
          roulette[3][17]=4;           //
          break;                       //
   case 7: roulette[1][1]=3;           //Livello 7
           roulette[0][8]=2;           //
          roulette[0][12]=4;           //
           roulette[1][8]=4;           //
           roulette[1][9]=2;           //
          roulette[1][12]=2;           //   
          roulette[1][13]=2;           //
           roulette[2][8]=4;           //
          roulette[2][10]=2;           //
          roulette[2][12]=2;           //
          roulette[2][14]=2;           //
           roulette[3][8]=4;           //
           roulette[3][9]=2;           //
          roulette[3][10]=2;           //
          roulette[3][11]=2;           //
          roulette[3][12]=2;           //
          roulette[3][13]=2;           //
          roulette[3][14]=2;           //
          roulette[3][15]=2;           //
          break;                       //
   case 8: roulette[1][1]=3;           //Livello 8
           roulette[0][8]=2;           //
           roulette[0][9]=2;           //
          roulette[0][10]=4;           //
          roulette[0][11]=2;           //
          roulette[0][12]=4;           //
           roulette[1][8]=2;           //
           roulette[1][9]=2;           //
          roulette[1][10]=4;           //
          roulette[1][11]=2;           //
          roulette[1][12]=4;           //
           roulette[2][8]=2;           //
           roulette[2][9]=2;           //
          roulette[2][10]=4;           //
          roulette[2][11]=2;           //
          roulette[2][12]=4;           //
           roulette[3][8]=2;           //
           roulette[3][9]=2;           //
          roulette[3][10]=4;           //
          roulette[3][11]=2;           //
          roulette[3][12]=4;           //
          break;                       //
   case 9: roulette[1][1]=3;           //Livello 9
           roulette[0][2]=2;           //
           roulette[0][3]=2;           //
           roulette[0][9]=4;           //
           roulette[1][4]=4;           //
           roulette[1][7]=2;           //
           roulette[1][9]=2;           //
          roulette[1][11]=4;           //
          roulette[1][19]=2;           //
           roulette[2][2]=2;           //
           roulette[2][3]=2;           //
           roulette[2][7]=2;           //
           roulette[2][9]=4;           //
          roulette[2][19]=2;           //
           roulette[3][9]=4;           //
          break;                       //
   case LMAX+1:                        //Se tutti i livelli sono completi.
            Livello=0;                 //
            lcd_gotoxy(2,1);           //
            printf(lcd_putc,"\f YOU WIN!");      
            delay_ms(5000);            //
            break;                     //
   case Mltp:                          //
            Livello=0;                 //
            printf(lcd_putc,"\f");     //
            lcd_gotoxy(1,1);           //
            printf(lcd_putc,"Ci scusiamo per il");
            lcd_gotoxy(1,2);           //
            printf(lcd_putc,"disagio la funzione");
            lcd_gotoxy(1,3);           //
            printf(lcd_putc,"non è ancora attiva,");
            lcd_gotoxy(1,4);           //
            printf(lcd_putc,"ci stiamo lavorando!");
            delay_ms(5000);            //
            break;                     //
}                                      //end switch(lvl)
}                                      //end funzione vgLivelliSP420(int8)
/////////////////////////////////////////Funzione vgSpaceInvaders420(int8);
void vgSpaceInvaders420(int8 n) {      //ALGORITMO GAMES.
   signed int8 x, y,Nemici=0;          //Le variabili x e y sono gli indici
                                       //della matrice roulette[x][y].
                                       //(x e y dovrebbero essere invertite)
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
               }                       //end if(x>0)
            }                          //end tasto SU. 
            if(n==A){                  //Verifica se il tasto A è premuto.
             if(MaxShoot>Shoots){      //Verifica se gli spari presenti sono 
                                       //meno i quelli che si possono usare
                                       //se si, si può sparare.
              output_high(pin_d2);     //Accensione buzzer se sparo.
              if(roulette[x][y+1]==0){ //Se non c'è nemico inserisce un 1(Sparo)
                  roulette[x][y+1]=1;  //su la casella y+1 della navicella(3).
              }                        //end if(roulette[x][y+1]==0)
              if(roulette[x][y+1]>1){  //Verifica se ci sia un nemico
                  roulette[x][y+1]=0;  //se c'è lo sparo e il nemico vengono
                                       //cancellati
                  if(roulette[x][y+1]==2){ //PUNTEGGIO DA RIVEDERE  
                     pnt=pnt+24;           //ERRORE
                  }                        //ERRORE  
                  if(roulette[x][y+1]==4){ //ERRORE
                     pnt=pnt+36;           //ERRORE
                  }                        //ERRORE
              }                        //end if(roulette[x][y+1]>1)
              }                        //end if(MaxShoot>Shoots
             }                         //end tasto A.
             else{output_low(pin_d2); }//Spengimento buzzer se no sparo.
         }                             //end ricerca 3                         
      }                                //end Y
   }                                   //end X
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
               }                       //end if(x<3)
            }                          //end tasto GIU.
         }                             //end ricerca 3.
                                       //Ricerca nemico cecchino(4).
                                       //Se sn==random[r] può sparare.
                                       //CREAZIONE DELLO SPARO.
         if((roulette[x][y]==4)&&(sn==random[r])){
              if(roulette[x][y-1]==0){ //Se non c'è nemico inserisce un 6
                                       //(Sparo nemico)
                  roulette[x][y-1]=6;  //sulla casella y-1 del nemico(4).
              }                        //end if(roulette[x][y-1]==0)
              if((roulette[x][y-1]>0)&&(roulette[x][y-1]!=6)){ 
                                       //Prima parte della verifica di un altro
                                       //dato sulla casella dove il 6 va 
                                       //posizionato.
                  int8 indNem=1;       //Indice di ricerca di una navicella
                                       //nemica(nostra) alleata allo sparo.
                                       //Seconda parte della verifica, controlla
                                       //se il dato è un'altra nav. nemica
                  if((roulette[x][y-1]==2)||(roulette[x][y-1]==4)){
                                       //Se si controlla se ce ne sono altre
                                       //in successione.
                     while((roulette[x][y-indNem]==2)||
                           (roulette[x][y-indNem]==4)&&(y-indNem>2)){
                       indNem=indNem+1;//incrementa l'indice di ricerca nav.
                                       //nemiche.
                     }                 //end while di indnem.
                                       //Assegna alla casella priva di nemici
                     roulette[x][y-indNem]=6;
                                       //il valore 6.
                  }                    //end if((r[x][y-1]==2)||(r[x][y-1]==4))
                                       //Verifica se ci sia uno sparo(1) o una
                  else{                //navicella(3).
                  roulette[x][y-1]=0;  //Se ci sono lo sparo e la navicella
                                       //vengono portati a 0.
                  }                    //end Else.
              }                        //end if(prima parte ricerca dati nem).  
         }                             //end if(ok allo sparo nemico).
         r++; if(r==6){r=0;}           //incrementa l'indice di random[r].
                                       //MOVIMENTO SPARO GIA' CREATO.
         if(roulette[x][y]==6){        //Cerca gli 6(Sparo nemico).
            if(y>0){                   //Controlla che lo sparo non esca dal LCD
               if(roulette[x][y-1]==0){//Controlla la casella y-1 del 6 attuale
                  roulette[x][y]=0;    //se sta a 0 lo sparo attuale va a 0
                  roulette[x][y-1]=6;  //mentre la casella successiva va a 6.
               }                       //end if(roulette[x][y-1]==0)
                                       //COME SOPRA, GUARDA SOPRA!
                                       //A CREAZIONE SPARO.
               if((roulette[x][y-1]>0)&&(roulette[x][y-1]!=6)){  
                  int8 indNem=1;       //
                  if((roulette[x][y-1]==2)||(roulette[x][y-1]==4)){
                     roulette[x][y]=0; //
                     while((roulette[x][y-indNem]==2)||
                           (roulette[x][y-indNem]==4)){
                        indNem=indNem+1;
                     }                 //end while(indNem blabla).
                     if(roulette[x][y-indNem]==0){
                        roulette[x][y-indNem]=6;}
                     else{             //
                        roulette[x][y-indNem]=0;
                        indNem=indNem+1;
                        roulette[x][y-indNem]=0;
                        }              //end else
                  }                    //end if(seconda parte ricerca dato)  
                                       //Se ci sono un amico e un nemico che si
                  else{roulette[x][y]=0; roulette[x][y-1]=0;
                                       //stanno per incrociare azzera entrambi.
                  }                    //end else
                }                      //end if(prima ricerca dato)
            }                          //end if(y>0).
            else{                      //
               if(roulette[x][0]==6){  //Se lo sparo arriva all'ultima casella
                  roulette[x][0]=0;}   //quest'ultima viene portata a 0.
            }                          //end else (y>0)
         }                             //end ricerca 6
      }                                //end Y
   }                                   //end X
//------------------------------------------------------------------------------
//-------------------------------------//TERZO FOR//////////////////////////////
   for(x=0; x<4; x++){                 //Dall'alto al basso da destra a sinistra
      for(y=19; y>-1; y--){            //
         if(roulette[x][y]==1){        //Cerca gli 1(Sparo).
            if(y<19){                  //Controlla che lo sparo non esca dal LCD
               if(roulette[x][y+1]==0){//Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se sta a 0 lo sparo attuale va a 0
                  roulette[x][y+1]=1;  //mentre la casella successiva va a 1.
               }                       //end if(roulette[x][y+1]==0)
               if(roulette[x][y+1]>1){ //Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se è diversa da 0 lo sparo e il nemico 
                  roulette[x][y+1]=0;  //vengono eliminati e portati a 0.
                     if(roulette[x][y+1]==2){ //PUNTEGGIO NON FUNZINANTE
                        pnt=pnt+24;           //ERRORE  
                        }                     //ERRORE
                     if(roulette[x][y+1]==4){ //ERRORE
                        pnt=pnt+36;           //ERRORE
                     }                        //ERRORE
               }                       //end if(roulette[x][y+1]>1)
            }                          //end if(y<19)
            else{                      //
               if(roulette[x][19]==1){ //Se lo sparo arriva all'ultima casella
               roulette[x][19]=0;      //quest'ultima viene portata a 0.
               }                       //end if(roulette[x][19]==1)
            }                          //end else
         }                             //end if(roulette[x][y]==1)
         if((roulette[x][y]==2)||(roulette[x][y]==4)){   
                                       //Serve a cercare la presenza di nemici
            Nemici=Nemici+1;           //se ci sono vengono contati da la 
                                       //variabile Nemici.
         }                             //end if((r[x][y]==2)||(r[x][y]==4))
      }                                //end Y
   }                                   //end X
//------------------------------------------------------------------------------
//-------------------------------------//QUARTO FOR/////////////////////////////
   Shoots=0;                           //Variabile di conteggio degli spari(1).
   int8 NavA=0;                        //Variabile di conteggio della navAm(3).
   for(x=3; x>=0; x--){                //Dal basso all'alto da destra a sinistra
      for(y=19; y>=0; y--){            //
                                       //Conteggio spari(1).
      if(roulette[x][y]==1){Shoots=Shoots+1; }
                                       //Conteggio nav. amica(3).
      if(roulette[x][y]==3){NavA=NavA+1;     }
      }                                //end Y
   }                                   //end X
///////////////////////////////////////////////////////////////////////////PAUSE
         if(n==B){                     //Tasto B premuto
         r=10;                         //Variabile di tenuta del while(r==10)
         while(r==10){                 //SCHERMATA DI PAUSA
            printf(lcd_putc,"\f");     //
            lcd_gotoxy(7,1);           //
            printf(lcd_putc,"-Pause-");//
            lcd_gotoxy(1,2);           //
            printf(lcd_putc,"A)Play"); //
            lcd_gotoxy(1,3);           //
            printf(lcd_putc,"B)Settings");
            lcd_gotoxy(1,4);           //
            printf(lcd_putc,"C)Exit"); //
            Pad[0]=0;                  //   
                                       //Resta nel while finché non viene 
                                       //premuto un tasto.
            while(Pad[0]==0){Controller();}
            switch(Pad[0]){            //A seconda del tasto premuto:
               case A: r=1; break;     //A ritorno al gioco
                                       //C Exit games, mandando ad 1 LvlCompleto
                                       //e mandando a 0 Livello per ritornare
                                       //al menù.
               case C: r=1; Livello=0; LvlCompleto=1; break;
                                       //B Setting, modifica i settaggi di gioco
               case B: Select=0; Pad[0]=0; 
               while(Select==0){       //finché Select è uguale a 0 si resta
                                       //in questo livello di ciclo.
                  Select=0; 
                  lcd_gotoxy(6,1);     //SCHERMATA DI SETTINGS
                  printf(lcd_putc,"D)Settings");
                  lcd_gotoxy(1,2);     //
                  printf(lcd_putc,"A)Difficult");
                  lcd_gotoxy(1,3);     //
                  printf(lcd_putc,"B)Speed of Game");
                                       //Finché non viene premuto un tasto..
                  while(Pad[0]==0){Controller(); delay_ms(250);}
                  printf(lcd_putc,"\f");
                  Menu=Pad[0];         //
                  Pad[0]=0;            //
                  switch(Menu){        //Seconda del tasto premuto:
                                       //D Torna al livello superiore della 
                                       //schermata Pause.
                     case D: Select=1; /*Livello=0;*/ Pad[0]=0; break;
                                       //A Difficult, modifica difficoltà.
                     case A: Select=0; /*Livello=0;*/ Pad[0]=0;
                                       //finché Select è uguale a 0 si resta
                                       //in questo livello di ciclo.
                        while(Select==0){
                                       //Schermata Difficult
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
                              Pad[0]=0;//
                                       //Seconda del tasto premuto:
                              switch(Menu){
                                       //A Easy, spari infiniti
                                       //Select=1 porta il ciclo al 
                                       //livello(while) superiore.
                              case A: MaxShoot=80; Select=1; break;
                                       //B Medium, 3 spari max
                                       //Select=1 porta il ciclo al 
                                       //livello(while) superiore.
                              case B: MaxShoot=3;  Select=1; break;
                                       //C Hard, 1 sparo max
                                       //Select=1 porta il ciclo al 
                                       //livello(while) superiore.
                              case C: MaxShoot=1; Select=1; break;
                                       //D Indietro,
                                       //Select=1 porta il ciclo al 
                                       //livello(while) superiore.
                              case D: Select=1; Pad[0]=0; break;
                           }           //
                        } Select=0;    //A fine switch il Select riviene portato
                                       //a 0 per fare mantenere stabile il 
                                       //livello di ciclo superiore.
                          break;       //end case A 1° Livello
                                       //B Speed Game, modifica vel. di gioco.
                     case B: Select=0; /*Livello=0;*/ Pad[0]=0;
                                       //finché Select è uguale a 0 si resta
                                       //in questo livello di ciclo.
                        while(Select==0){
                                       //Schermata Speed Game
                           lcd_gotoxy(6,1);
                           printf(lcd_putc,"Speed Game");
                           lcd_gotoxy(1,2);
                           printf(lcd_putc,"Su");
                           lcd_gotoxy(1,3);
                           printf(lcd_putc,"A) Spd%lu",rit);
                           lcd_gotoxy(1,4);
                           printf(lcd_putc,"Giu'");
                                       //Come sopra.
                           while(Pad[0]==0){Controller(); delay_ms(250);}
                           printf(lcd_putc,"\f");
                           Menu=Pad[0];//
                           Pad[0]=0;   //
                           switch(Menu){
                                       //SU velocità di gioco diminuisce,
                                       //aumenta il delay. Select resta a 0.
                              case Su: if(rit<100){rit=rit+5;} break;
                                       //GIU velocità di gioco aumenta,
                                       //diminuisce il delay. Select resta a 0.
                              case Giu: if(rit>=1){rit=rit-5;} break;
                                       //D Indietro,
                                       //Select=1 porta il ciclo al 
                                       //livello(while) superiore.
                              case D: Select=1;  Pad[0]=0; rit=150; 
                                      break;
                                       //A accetta il delay modificato,
                                       //Select=1 porta il ciclo al 
                                       //livello(while) superiore.
                              case A: Select=1; Pad[0]=0; break;
                           }           //end Switch(Menu)
                        }              //end Livello di ciclo di B del primo
                                       //Livello.
                        Select=0;      //Porta Select a 0 per stabilizzare
                                       //il livello superiore.
                        printf(lcd_putc,"\f"); break;
                  }                    //end switch(Menu) di Settings.
               }                       //end while(Select) di B 
               break;                  //end di B del 1° livello di ciclo.
            }                          //end Switch(Menu) iniziale di Pause.
         }                             //end while(r==10)
         }                             //end if(n==B) 
//------------------------------------------------------------------------------
//-------------------------------------//FOR DI STAMPA SU LCD///////////////////
if(NavA==1){                           //Se c'è la navicella amica(3).
 if(Nemici!=0) {                       //Se ci sono nemici continua il gioco
 for(x=0; x<4; x++){                   //Dall'alto al basso da sinistra a destra
   for(y=0; y<20; y++){                //Stampa sul LCD la matrice Roulette[][].
      if(roulette[x][y]==3){           //Il 3 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno ">"                   -Navicella.
         printf(lcd_putc,">");         //
      }                                //end if(roulette[x][y]==3)
      if((roulette[x][y]==1)||(roulette[x][y]==6)){           
                                       //L'1 viene disegnato sul LCD con il
         lcd_gotoxy(y+1,x+1);          //segno "-"                       -Sparo.
         printf(lcd_putc,"-");         //
      }                                //end if(roulette[x][y]==1||6)
      if(roulette[x][y]==2||roulette[x][y]==4){ 
                                       //I 2 o i 4 viengono disegnati sul LCD  
         lcd_gotoxy(y+1,x+1);          //con il 
         printf(lcd_putc,"|");         //segno "|"                      -Nemico.
      }                                //end if(roulette[x][y]==4||2)
      if(roulette[x][y]==0){           //Lo 0 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno " "                       -Vuoto.
         printf(lcd_putc," ");         //
      }                                //end if(roulette[x][y]==0)
   }                                   //end Y
}                                      //end X
 lcd_gotoxy(0,1);                      //   
 printf(lcd_putc,"B");                 //
}                                      //end if(Nemici!=0)           
 else{ lcd_gotoxy(1,2);                //Se la variabile Nemici è uguale a 0
      printf(lcd_putc,"-Livello%u Completo- ",Livello);
      lcd_gotoxy(1,3);                 //
      //printf(lcd_putc,"Punti: %lu",pnt); //METTERE A POSTO !!!!!!
      delay_ms(240);                   //
                                       //vuol dire che non ci sono più nemici(2)
      Livello=Livello+1;               //La variabile Livello incrementa 
      LvlCompleto=1;                   //
      if(Livello%3==0){Life=Life+1;}   //
}                                      //passando così al livello successivo.
}                                      //end if(NavA==1)
else{ Life=Life-1;                     //Se non c'è la navicella amica(3)
      LvlCompleto=1;                   //manda a 1 il LvlCompleto
                                       //diminuisce di una vita le vite del
                                       //player.
                                       //Restando però allo stesso Livello.
      if(Life==0){ Livello=0;          //Però se le vite sono uguali a 0
                  lcd_gotoxy(1,1);     //Livello viene portato a 0 per tornare
                                       //al menu
                                       //Scritta Game Over.
                  printf(lcd_putc,"Game Over Game Over Game Over Game Over 
Game Over Game Over Game Over Game Over "); delay_ms(2000); 
      }                                //end if(Life==0)      
}                                      //end else(NavA==1)
}                                      //end Funzione vgSpaceInvaders420(int8)
////////////////////////////////////////////////////////////////////////////////
