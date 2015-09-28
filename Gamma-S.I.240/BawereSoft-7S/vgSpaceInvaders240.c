//Libreria <vgSpaceInvaders240.c>      --Funzione Videogames:
//

void vgMultiplayer(int8 P1,int8 P2){
   signed int8 x, y, Pl1=0, Pl2=0, S1=0, S2=0; 
   MultiSkip=0;
   for(x=0; x<4; x++){                 //Controllo dal basso al alto
      for(y=0; y<20;y++){              //e da sinistra a destra.
         if(roulette[x][y]==3){        //Ricerca di uno specifico valore.
                                       //Possibile inserirne di più sempre che 
                                       //seguano lo stesso criterio di controllo
            ///TASTO SU///                                       
            if(P1==Su){                //Verifica se c'è un comando da eseguire
                                       //sul numero trovato(3=Futura navicella).
               if(x>0){                //Inpedisce di uscire dalla matrice
                  roulette[x][y]=0;    //Azzera la posizione attuale
                  roulette[x-1][y]=3;  //Sposta il numero in una posizione più
                                       //in alto.
               }                       //end if(x>0)
            }                          //end tasto SU. 
            ///TASTO A(CREAZIONE SPARO)///
            if(P1==Dx){                //Verifica se il tasto A è premuto.
             if(MaxShoot>Shoots){      //Verifica se gli spari presenti sono 
                                       //menu di quelli che si possono usare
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
              }                        //end if(MaxShoot>Shoots)
             }                         //end tasto A.
             
             else{output_low(pin_d2); }//Spengimento buzzer se no sparo.
             ///END C.SPARO///
         }                             //end ricerca 3   
         
         if(roulette[x][y]==5){        //Ricerca di uno specifico valore.
                                       //Possibile inserirne di più sempre che 
                                       //seguano lo stesso criterio di controllo
            ///TASTO D(SU)///                                       
            if(P2==D){                 //Verifica se c'è un comando da eseguire
                                       //sul numero trovato(3=Futura navicella).
               if(x>0){                //Inpedisce di uscire dalla matrice
                  roulette[x][y]=0;    //Azzera la posizione attuale
                  roulette[x-1][y]=5;  //Sposta il numero in una posizione più
                                       //in alto.
               }                       //end if(x>0)
            }                          //end tasto SU. 
            ///TASTO A(CREAZIONE SPARO)///
            if(P2==A){                 //Verifica se il tasto A è premuto.
             if(MaxShoot>Shoots2){     //Verifica se gli spari presenti sono 
                                       //menu di quelli che si possono usare
                                       //se si, si può sparare.
              output_high(pin_d2);     //Accensione buzzer se sparo.
              if(roulette[x][y-1]==0){ //Se non c'è nemico inserisce un 1(Sparo)
                  roulette[x][y-1]=7;  //su la casella y+1 della navicella(3).
              }                        //end if(roulette[x][y+1]==0)
              if((roulette[x][y-1]>1)&&(roulette[x][y-1]!=7)){  
                                       //Verifica se ci sia un nemico
                  roulette[x][y-1]=0;  //se c'è lo sparo e il nemico vengono
                                       //cancellati
                  if(roulette[x][y-1]==2){ //PUNTEGGIO DA RIVEDERE  
                     pnt=pnt+24;           //ERRORE
                  }                        //ERRORE  
                  if(roulette[x][y-1]==4){ //ERRORE
                     pnt=pnt+36;           //ERRORE
                  }                        //ERRORE
              }                        //end if(roulette[x][y+1]>1)
              }                        //end if(MaxShoot>Shoots)
             }                         //end tasto A.
             
             else{output_low(pin_d2); }//Spengimento buzzer se no sparo.
             ///END C.SPARO///
         }                             //end ricerca 5
      }                                //end Y
   }                                   //end X
//////////////////////////////////////////////////////////////////////END 1° FOR
   for(x=3; x>-1; x--){                //Dal basso all'alto da sinistra a destra
      for(y=0; y<20; y++){             //
         if(roulette[x][y]==3){        //Ricerca il 3(Navicella)
            ///TASTO GIU///
            if(P1==Giu){                //Verifica che Giu sia stato premuto
               if(x<3){                //Verifica che la navicella non esca
                                       //dal LCD.
                  roulette[x][y]=0;    //Azzera la posizione attuale.
                  roulette[x+1][y]=3;  //Scrive la nuova posizione sulla matrice
               }                       //end if(x<3)
            }                          //end tasto GIU.
         }                             //end ricerca 3.
         
         if(roulette[x][y]==5){        //Ricerca il 3(Navicella)
            ///TASTO GIU///
            if(P2==C){                 //Verifica che Giu sia stato premuto
               if(x<3){                //Verifica che la navicella non esca
                                       //dal LCD.
                  roulette[x][y]=0;    //Azzera la posizione attuale.
                  roulette[x+1][y]=5;  //Scrive la nuova posizione sulla matrice
               }                       //end if(x<3)
            }                          //end tasto GIU.
         }                             //end ricerca 3.         
      }                                //end Y
   }                                   //end X
//////////////////////////////////////////////////////////////////////END 2° FOR
   for(x=0; x<4; x++){                 //Dall'alto al basso da destra a sinistra
      for(y=0; y<20; y++){            //
         ///MOVIMENTO SPARO///
         if(roulette[x][y]==7){        //Cerca gli 1(Sparo).
            if(y>0){                  //Controlla che lo sparo non esca dal LCD
               if(roulette[x][y-1]==0){//Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se sta a 0 lo sparo attuale va a 0
                  roulette[x][y-1]=7;  //mentre la casella successiva va a 1.
               }                       //end if(roulette[x][y+1]==0)
               if((roulette[x][y-1]>1)&&(roulette[x][y-1]!=7)){ 
                                       //Controlla la casella y+1 del 1 attuale
                  roulette[x][y]=0;    //se è diversa da 0 lo sparo e il nemico 
                  roulette[x][y-1]=0;  //vengono eliminati e portati a 0.
                     if(roulette[x][y-1]==2){ //PUNTEGGIO NON FUNZINANTE
                        pnt=pnt+24;           //ERRORE  
                        }                     //ERRORE
                     if(roulette[x][y-1]==4){ //ERRORE
                        pnt=pnt+36;           //ERRORE
                     }                        //ERRORE
               }                       //end if(roulette[x][y+1]>1)
            }                          //end if(y<19)
            else{                      //
               if(roulette[x][0]==7){  //Se lo sparo arriva all'ultima casella
               roulette[x][0]=0;       //quest'ultima viene portata a 0.
               }                       //end if(roulette[x][19]==1)
            }                          //end else
         }                             //end if(roulette[x][y]==1)
      }
   }
////////////////////////////////////////////////////////////////////////////////
   for(x=0; x<4; x++){                 //Dall'alto al basso da destra a sinistra
      for(y=19; y>-1; y--){            //
         ///MOVIMENTO SPARO///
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
         if(roulette[x][y]==3){
            Pl1++;
         }
         if(roulette[x][y]==5){
            Pl2++;
         }
      }
   }
////////////////////////////////////////////////////////////////////////////////
   Shoots=0;                           //Variabile di conteggio degli spari(1).
   Shoots2=0;
   for(x=3; x>=0; x--){                //Dal basso all'alto da destra a sinistra
      for(y=19; y>=0; y--){            //
                                       //Conteggio spari(1).
      if(roulette[x][y]==1){Shoots=Shoots+1; }
      if(roulette[x][y]==7){Shoots2=Shoots2+1; }
      }                                //end Y
   }                                   //end X
////////////////////////////////////////////////////////////////////////////////
   for(y=0;y<2;y++){
      for(x=0;x<4;x++){
         if(roulette[x][y]==2){
            S1++;
         }
      }
   }
   for(y=18;y<20;y++){
      for(x=0;x<4;x++){
         if(roulette[x][y]==2){
            S2++;
         }
      }
   }   
////////////////////////////////////////////////////////////////////////////////
 for(x=0; x<4; x++){                   //Dall'alto al basso da sinistra a destra
   for(y=0; y<20; y++){                //Stampa sul LCD la matrice Roulette[][].
      if(roulette[x][y]==3){           //Il 3 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno ">"                   -Navicella.
         printf(lcd_putc,">");         //
      }                                //end if(roulette[x][y]==3)
      if((roulette[x][y]==1)||(roulette[x][y]==7)){           
                                       //L'1 viene disegnato sul LCD con il
         lcd_gotoxy(y+1,x+1);          //segno "-"                       -Sparo.
         printf(lcd_putc,"-");         //
      }                                //end if(roulette[x][y]==1||6)
      if(roulette[x][y]==2||roulette[x][y]==4){ 
                                       //I 2 o i 4 viengono disegnati sul LCD  
         lcd_gotoxy(y+1,x+1);          //con il 
         printf(lcd_putc,"|");         //segno "|"                      -Nemico.
      }                                //end if(roulette[x][y]==4||2)
      if(roulette[x][y]==5){           //Lo 0 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno " "                       -Vuoto.
         printf(lcd_putc,"<");         //
      }                                //end if(roulette[x][y]==0)
      if(roulette[x][y]==0){           //Lo 0 viene disegnato sul LCD con il 
         lcd_gotoxy(y+1,x+1);          //segno " "                       -Vuoto.
         printf(lcd_putc," ");         //
      } 
   }                                   //end Y
 }                                     //end X
   if((P1==Sx)||(P2==B)){
      Livello=1;
      Pause();
      if(Livello==1){Livello=Mltp;}
   } 
   if((Pl1==0)||(S1==0)){
      lcd_gotoxy(4,2);
      printf(lcd_putc,"Player 2 WIN!");
      delay_ms(3000);
      Livello=0; LvlCompleto=1, MultiSkip=1;
   }
   if((Pl2==0)||(S2==0)){
      lcd_gotoxy(4,2);
      printf(lcd_putc,"Player 1 WIN!");
      delay_ms(3000);
      Livello=0; LvlCompleto=1, MultiSkip=1;
   }
}                                      //end Funcion vgMultiplayer();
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
            LvlCompleto=1;
            lcd_gotoxy(6,1);           //
            printf(lcd_putc,"\f YOU WIN!");      
            delay_ms(5000);             //
            break;                     //
   case Mltp:                          //
            printf(lcd_putc,"\f");
            roulette[3][3]= 3;
            roulette[3][16]=5;
            roulette[0][0]= 2;
            roulette[1][0]= 2;
            roulette[2][0]= 2;
            roulette[3][0]= 2;
            roulette[0][19]=2;
            roulette[1][19]=2;
            roulette[2][19]=2;
            roulette[3][19]=2;
            roulette[0][1]= 2;
            roulette[1][1]= 2;
            roulette[2][1]= 2;
            roulette[3][1]= 2;
            roulette[0][18]=2;
            roulette[1][18]=2;
            roulette[2][18]=2;
            roulette[3][18]=2;
            MultiSkip=1;
            break;                     //
}                                      //end switch(lvl)
}                                      //end funzione vgLivelliSP420(int8)
/////////////////////////////////////////Funzione vgSpaceInvaders420(int8);
void vgDatabase(int8 k, int8 swFor, int8 xx, int8 yy, int8 nn){
   switch(k){
      case SPARODX:
         ///MOVIMENTO SPARO///
         if(yy<19){                
            if(roulette[xx][yy+1]==0){
               roulette[xx][yy]=0;    
               roulette[xx][yy+1]=1;  
            }                    
            if(roulette[xx][yy+1]>1){ 
               roulette[xx][yy]=0;    
               roulette[xx][yy+1]=0;     
            }                      
         }else
            if(roulette[xx][19]==1)
               roulette[xx][19]=0;                          
         break;
      case NEMICOSTATICO:
         break;
      case PLAYER1:    
         //COMANDI:
         ///TASTO SU///                                       
         if(nn==Su)                
            if(xx>0){               
               roulette[xx][yy]=0;    
               roulette[xx-1][yy]=3;  
            }                      
         //////////////     
         ///TASTO A(CREAZIONE SPARO)///
         if(nn==A)                  
            if(MaxShoot>Shoots){      
               output_high(pin_d2);     
               if(roulette[xx][yy+1]==0){ 
                  roulette[xx][yy+1]=1;  
               }                        
               if(roulette[xx][yy+1]>1){  
                  roulette[xx][yy+1]=0;  
               }                       
            }                        
         /////////////////////////////
         ///TASTO GIU///
         if(nn==Giu)               
            if(xx<3){                
               roulette[xx][yy]=0;    
               roulette[xx+1][yy]=3; 
            }                                                                            
         //////////////
         break;
      case NEMICOARMATO:
         break;
      case PLAYER2:
         break;
      case SPAROSX:
         break;
   }
}
void vgSpaceInvaders420(int8 n) {      //ALGORITMO GAMES.
                                       //della matrice roulette[x][y].
                                       //
//-------------------------------------//PRIMO FOR//////////////////////////////
   for(x=0; x<4; x++){                 //Controllo dal basso al alto
      for(y=0; y<20;y++){              //e da sinistra a destra.
         if(roulette[x][y]==3){        //Ricerca di uno specifico valore.
                                       //Possibile inserirne di più sempre che 
                                       //seguano lo stesso criterio di controllo
            ///TASTO SU///                                       
            if(n==Su){                 //Verifica se c'è un comando da eseguire
                                       //sul numero trovato(3=Futura navicella).
               if(x>0){                //Inpedisce di uscire dalla matrice
                  roulette[x][y]=0;    //Azzera la posizione attuale
                  roulette[x-1][y]=3;  //Sposta il numero in una posizione più
                                       //in alto.
               }                       //end if(x>0)
            }                          //end tasto SU. 
            ///TASTO A(CREAZIONE SPARO)///
            if(n==A){                  //Verifica se il tasto A è premuto.
             if(MaxShoot>Shoots){      //Verifica se gli spari presenti sono 
                                       //menu di quelli che si possono usare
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
             ///END C.SPARO///
         }                             //end ricerca 3                         
      }                                //end Y
   }                                   //end X
//------------------------------------------------------------------------------
//-------------------------------------//SECONDO FOR////////////////////////////
   for(x=3; x>-1; x--){                //Dal basso all'alto da sinistra a destra
      for(y=0; y<20; y++){             //
         if(roulette[x][y]==3){        //Ricerca il 3(Navicella)
            ///TASTO GIU///
            if(n==Giu){                //Verifica che Giu sia stato premuto
               if(x<3){                //Verifica che la navicella non esca
                                       //dal LCD.
                  roulette[x][y]=0;    //Azzera la posizione attuale.
                  roulette[x+1][y]=3;  //Scrive la nuova posizione sulla matrice
               }                       //end if(x<3)
            }                          //end tasto GIU.
         }                             //end ricerca 3.
            ///CREAZIONE SPARO NEMICO///
                                       //Ricerca nemico cecchino(4).
                                       //Se sn==random[r] può sparare.
                                       //CREAZIONE DELLO SPARO.
         if((roulette[x][y]==4)&&(sn==random[r])){
              if(roulette[x][y-1]==0){ //Se non c'è nemico inserisce un 6
                                       //(Sparo nemico)
                  roulette[x][y-1]=6;  //sulla casella y+1 del nemico(4).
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
                  ///END C.SPARO NEMICO///
                                       //MOVIMENTO SPARO GIA' CREATO.
                  ///MOVIMENTO SPARO NEMICO///
         if(roulette[x][y]==6){        //Cerca gli 6(Sparo nemico).
            if(y>0){                   //Controlla che lo sparo non esca dal LCD
               if(roulette[x][y-1]==0){//Controlla la casella y+1 del 6 attuale
                  roulette[x][y]=0;    //se sta a 0 lo sparo attuale va a 0
                  roulette[x][y-1]=6;  //mentre la casella successiva va a 6.
               }                       //end if(roulette[x][y-1]==0)
                                       //COME SOPRA, GUARDA SOPRA CAZZO!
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
               ///END M.SPARO NEM///
      }                                //end Y
   }                                   //end X
//------------------------------------------------------------------------------
//-------------------------------------//TERZO FOR//////////////////////////////
   for(x=0; x<4; x++){                 //Dall'alto al basso da destra a sinistra
      for(y=19; y>-1; y--){            //
         ///MOVIMENTO SPARO///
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
         ///CALCOLO SPARO NEMICO///   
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
            Pause();                   //Funzione Pause
         }                             //end if(n==B)
//------------------------------------------------------------------------------
//-------------------------------------//FOR DI STAMPA//////////////////////////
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
