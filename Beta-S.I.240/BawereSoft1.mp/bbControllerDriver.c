//LIBRERIA: <bbControllerDriver.c>  --Funzione per il controllo e funzionamento
//                                  --dei pulsanti del Controller:
//
void ZPad(void) {                   //Funzione che azzera la variabile Pad[NCM]
      for(int8 in=0; in<NCM; in++)  //
      Pad[in]=0;                    //
}
//
void DefDelay(void) {               //Funzione che definisce i delay iniziali 
      delayIniz[0]= 10;             //dei tasti e manda delay[] al valore scelto
      delayIniz[1]= 10;             //delayIniz[0]->Su; delayIniz[1]->Giu; 
      delayIniz[2]= 10;             //delayIniz[2]->Sx;
      delayIniz[3]= 10;             //delayIniz[3]->Dx;
      delayIniz[4]= 10;             //delayIniz[4]->A;
      delayIniz[5]= 10;             //delayIniz[5]->B;
      delayIniz[6]= 10;             //delayIniz[6]->C;
      delayIniz[7]= 10;             //delayIniz[7]->D;
      for(int8 jn=0; jn<8; jn++)    //
      delay[jn]=delayIniz[jn];      //Setta delay[i] a delayIniz[i].
}
//
void PDelay(void) {                 //Funzione che incrementa il valore di delay
      for(int8 kn=0; kn<8; kn++)    //
      delay[kn]++;                  //Incrementa tutti i delay[]. 
}
//
void ContTast(int8 input){          //Controlla lo stato del pulsante 
                                    //quando resta premuto scatta il delay che 
                                    //serve a far risalvare il valore solo 
                                    //quando il delay finisce il suo ciclo.
      if((input==0)&&(tp<NCM)) {    //tp è l'indice dell'array Pad[NCM].
      if(delay[id]%delayIniz[id]==0) { Pad[tp]=id+1; tp++; }
      }                             //id è l'indice dell'array delay[8].
      else {delay[id]=delayIniz[id]-1;}
      id++;                         //Quando non sono premuti vengono mandati
                                    //a delayIniz-1 arrivando a delayIniz con
                                    //l'incremento successivo  facendogli 
                                    //passare il secondo if.
}
//
void Controller(void) {             //Controlla ogni tasto controllando ogni  
      ZPad();                       //pin collegati ai tasti dei controller.
      tp=0;                         //Azzera l'indice di Pad[NCM].
      id=0;                         //Azzera l'indice di delay[8].
      ContTast(input(pin_a0));      //
      ContTast(input(pin_a1));      //
      ContTast(input(pin_a2));      //
      ContTast(input(pin_a3));      //
      if(Livello==Mltp){tp=4;}      //Setta il Pad in modalità multiplayer
      ContTast(input(pin_a4));      //mettendo i tasti A-B-C-D a formare un
      ContTast(input(pin_a5));      //altro Pad. Ed essi si salveranno da 
      ContTast(input(pin_b0));      //Pad[4] in su.
      ContTast(input(pin_b1));      //
                                    //Delay momentaneo per Proteus in futuro
      delay_ms(rit);                //fare test su quanto si vuole veloce il 
                                    //gioco.
      PDelay();                     //Incrementa di 1 ogni valore di delay[8].
}

void TESTPAD(void){
      lcd_gotoxy(1,4);
      printf(lcd_putc,"TEST MODE: PAD");
      for(int8 i=0; i<NCM; i++){
         lcd_gotoxy(i+1,1);
         printf(lcd_putc,"%u",Pad[i]);
      }
      delay_ms(1000);
}
////////////////////////////////////////////////////////////////////////////////
