#include <stdio.h>

void main(){
     char tab[3][3] = 
       {
        {'O', 'O', 'O'},
        {'O', 'X', 'X'},
        {'X', 'X', 'X'}
       }  ;
      for(int i = 0; i<3; i++)
      {
          for(int j = 0; j<3; j++)
         {
            printf("%c", tab[i][j]);
         }
             printf("\n");
       }
    printf("\ncriado por Marcell Augusto ( https://github.com/olivermarcell30-dotcom)  ");
    
}
