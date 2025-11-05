#include <stdio.h>

int main(void) 
{
    char board[8][8];
    int i, j;


    char letras [] = {'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'};

    
    for (i = 0; i < 8; i++)
        board[0][i] = letras[i];

    
    for (i = 0; i < 8; i++)
        board[1][i] = 'P';

    
    for (i = 2; i <= 5; i++)
        for (j = 0; j < 8; j++)
            board[i][j] = ' ';

    
    for (i = 0; i < 8; i++)
        board[6][i] = 'P';

   
    for (i = 0; i < 8; i++)
        board[7][i] = letras[i];

    
    for (i = 0; i < 8; i++) 
    {
        for (j = 0; j < 8; j++) 
        {
            printf("%c", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}
