///////////////////////////////////////////////////////////////////FUNZIONE MENU
/////PER SPIEGAZIONI CERCA //PAUSE//////////////////////////////////////////////
/////IN vgSpaceInvaders240.c -> vgSpaceInvaders420(int8).///////////////////////
////////////////////////////////////////////////////////////////////////////////
int8 vgMenu(void){                                         
int8 Livello;
printf(lcd_putc,"\f");
Select=0;
Pad[0]=0;
while(Select==0){
   lcd_gotoxy(9,1);                                       //PRIMA SCHERMATA MENU
   printf(lcd_putc,"Menu");
   lcd_gotoxy(1,2);
   printf(lcd_putc,"A)Play");
   lcd_gotoxy(1,3);
   printf(lcd_putc,"B)Controller");
   lcd_gotoxy(1,4);
   printf(lcd_putc,"C)Credits");
   while(Pad[0]==0){ Controller(); delay_ms(DELAYM);}
   Menu=Pad[0];
   Pad[0]=0;
   switch(Menu){
      case A:   while(Select==0){
                  
                 lcd_gotoxy(9,1);                           //SCHERMATA DEL PLAY
                 printf(lcd_putc,"D)Play");  
                 lcd_gotoxy(1,2);
                 printf(lcd_putc,"A)Singleplayer");
                 lcd_gotoxy(1,3);
                 printf(lcd_putc,"B)Multiplayer");
                 lcd_gotoxy(1,4);
                 printf(lcd_putc,"C)Settings");
                 while(Pad[0]==0){ Controller(); delay_ms(DELAYM);}
                 printf(lcd_putc,"\f");
                 Menu=Pad[0];
                 Pad[0]=0;
                 switch(Menu){
                  case A:    while(Select==0){
                             lcd_gotoxy(6,1);           //SCHERMATA SINGLEPLAYER
                             printf(lcd_putc,"D)Singleplayer");
                             lcd_gotoxy(1,2);
                             printf(lcd_putc,"A)Arcade");
                             lcd_gotoxy(1,3);
                             printf(lcd_putc,"B)Select Level");                 
                             while(Pad[0]==0){ Controller(); delay_ms(DELAYM);}
                             printf(lcd_putc,"\f");
                             Menu=Pad[0];
                             Pad[0]=0;
                             switch(Menu){
                              case A: Select=1; Livello=1; return(Livello); 
                                      break;           //SCHERMATA ARCADE
                              case B: Livello=1; Select=0; 
                                                      //SCHERMATA SELECT LEVEL
                                     while(Select==0){
                                      lcd_gotoxy(6,1);
                                      printf(lcd_putc,"D)Select Level");
                                      lcd_gotoxy(1,2);
                                      printf(lcd_putc,"Su");
                                      lcd_gotoxy(1,4);
                                      printf(lcd_putc,"Giu");  
                                      lcd_gotoxy(1,3);
                                      printf(lcd_putc,"A) Lvl%u",Livello);
                                      while(Pad[0]==0){ Controller(); 
                                                        delay_ms(DELAYM);}
                                      Menu=Pad[0];
                                      Pad[0]=0;
                                      switch(Menu){
                                      case Su: if(Livello<LMAX)
                                                   {Livello=Livello+1;} break;
                                      case Giu: if(Livello>1)
                                                   {Livello=Livello-1;} break;
                                      case A: Select=1; return(Livello); break;
                                      case D: Select=1; Livello=0; Pad[0]=0; 
                                      printf(lcd_putc,"\f"); break;
                                      }
                                      } Select=0; break;
                            
                              case D: Select=1; Livello=0; Pad[0]=0; 
                                 break; //Torna indietro da Singleplayer a menu.
                             //fine scelta della schermata SINGLEPLAYER
                             
                 }
                 
   }
               Select=0; break;
               case B: Select=1; Livello=MltP; return(Livello); break;
               case D: Livello=0; Select=1; Pad[0]=0; break;
               //INSERIRE CASE C: SETTING CON DIFFICOLTA' E VELOCITA' GIOCO.
               case C: Select=0; Pad[0]=0; 
               while(Select==0){
                  Select=0; //PROVVISORIO.
                  lcd_gotoxy(6,1);
                  printf(lcd_putc,"D)Settings");
                  lcd_gotoxy(1,2);
                  printf(lcd_putc,"A)Difficult");
                  lcd_gotoxy(1,3);
                  printf(lcd_putc,"B)Speed of Game");
                  while(Pad[0]==0){Controller(); delay_ms(DELAYM);}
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
                           while(Pad[0]==0){Controller(); delay_ms(DELAYM);}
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
                           while(Pad[0]==0){Controller(); delay_ms(DELAYM);}
                           printf(lcd_putc,"\f");
                           Menu=Pad[0];
                           Pad[0]=0;
                           switch(Menu){
                              case Su: if(rit<100){rit=rit+5;} break;
                              case Giu: if(rit>=1){rit=rit-5;} break;
                              case D: Select=1; Livello=0; Pad[0]=0; rit=150; 
                              break;
                              case A: Select=1; Livello=0; Pad[0]=0; break;
                           }
                        } Select=0; printf(lcd_putc,"\f"); break;
                  }
               } Select=0; break; //TOLTO L'UNICO BUG h2 m58 17/08/2013 
                                  //GODO A BESTIA.(manca solo il multiplayer)
   }
      } Select=0; break; //fine scelta A della schermata iniziale MENU.
      case B: Select=0; Livello=0; Pad[0]=0; 
               printf(lcd_putc,"\f");
               lcd_gotoxy(5,1);
               printf(lcd_putc,"Su");
               lcd_gotoxy(2,2);
               printf(lcd_putc,"Sx");
               lcd_gotoxy(8,2);
               printf(lcd_putc,"Dx");
               lcd_gotoxy(4,3);
               printf(lcd_putc,"Giu'");
               lcd_gotoxy(16,1);
               printf(lcd_putc,"D ind");
               lcd_gotoxy(14,2);
               printf(lcd_putc,"A");
               lcd_gotoxy(18,2);
               printf(lcd_putc,"B");
               lcd_gotoxy(18,3);
               printf(lcd_putc,"^");
               lcd_gotoxy(17,4);
               printf(lcd_putc,"P||");
               lcd_gotoxy(16,3);
               printf(lcd_putc,"C");
               lcd_gotoxy(14,3);
               printf(lcd_putc,"^");
               lcd_gotoxy(11,4);
               printf(lcd_putc,"Sparo");
               while(Pad[0]==0){Controller(); delay_ms(DELAYM);}
               printf(lcd_putc,"\f");
               Pad[0]=0;
               break;
      case C: Select=0; Livello=0; Pad[0]=0;
               printf(lcd_putc,"\f");
               lcd_gotoxy(1,1);
               printf(lcd_putc,"'Space Invaders 240'");
               lcd_gotoxy(1,2);
               printf(lcd_putc,"All Rights Reserved");
               lcd_gotoxy(1,3);
               printf(lcd_putc,"to 'Bawere'");
               lcd_gotoxy(1,4);
               printf(lcd_putc,"AndreaBarbato's Game");
               while(Pad[0]==0){Controller(); delay_ms(DELAYM);}
               printf(lcd_putc,"\f");
               Pad[0]=0;
               break;
}
}
}
