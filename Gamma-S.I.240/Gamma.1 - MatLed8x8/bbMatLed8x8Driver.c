
//int8 vettMatLed[yOUT];
signed int8 j;

int8 DecomposerY(void){                //Converte ogni colonna della matrice in
   signed int8 y, MatLed;              //un valore esadecimale, uno per colonna.              
                                       //Questi saranno inseriti in un vettore
      MatLed=0;                        //di elementi pari a quelli delle 
      for(y=yOUT-1; y>-1; y--){        //colonne.
         MatLed=MatLed<<1; 
         if(Board.Element[y][j]) 
            MatLed=MatLed+1;
      }
      return(MatLed);
}
/*
int8 DecomposerY(int8* matrix){                //Converte ogni colonna della matrice in
   signed int8 y, MatLed;              //un valore esadecimale, uno per colonna.              
                                       //Questi saranno inseriti in un vettore
      MatLed=0;                        //di elementi pari a quelli delle 
      for(y=yOUT-1; y>-1; y--){        //colonne.
         MatLed=MatLed<<1; 
         if(matrix[y][j]) 
            MatLed=MatLed+1;
      }
      return(MatLed);
}
*/

void binaryPrintfML(void){
   unsigned int8 r=254, i;             //Ricompone e stampa la matrice derivata
   j=0;
   for(i=0; i<xOUT; i++) {             //dalla somma dei vari valori delle 
      output_b(DecomposerY());         //colonne e la stampa. 
      output_c(r);                     //Per matrici di Led a catodo comune.
      r=(r<<1)+1;
      j++;
   }
}
