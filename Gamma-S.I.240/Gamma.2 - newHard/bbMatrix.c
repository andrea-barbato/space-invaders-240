#define xOUT   8                 //Grandezza della scacchiera di gioco, x per
#define yOUT   8                 //la lunghezza, y per l'altezza.
                   
struct polygon2hMatrix {
   int8 Element[yOUT][xOUT];
   int8 Support[yOUT][xOUT];
}Board;

void refreshBoard(void){
   int8 i, j;
   for(i=0; i<yOUT; i++){
      for(j=0; j<xOUT; j++){
         Board.Element[i][j]=0;
         Board.Support[i][j]=0;
      }
   }
}
