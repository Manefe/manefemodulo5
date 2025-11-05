#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int tamano;
    printf("Ingrese el tamaño de la matriz: ");
    scanf("%d", &tamano);

    
    if (tamano > 20)
    {
        puts("La matriz es demasiado grande.");
    }
    else
    {
        
        int **matriz = (int **) malloc(sizeof(int *) * tamano);

        int fila, columna;

        
        for (fila = 0; fila < tamano; fila++)
        {
            matriz[fila] = (int *) malloc(sizeof(int) * tamano);
        }

        
        for (fila = 0; fila < tamano; fila++)
        {
            for (columna = 0; columna < tamano; columna++)
            {
                matriz[fila][columna] = (fila + 1) * (columna + 1);
            }
        }

        
        printf("%4c", ' ');
        for (columna = 0; columna < tamano; columna++)
        {
            printf("%4d", columna + 1);
        }
        printf("\n");

      
        for (fila = 0; fila < tamano; fila++)
        {
            printf("%4d", fila + 1);
            for (columna = 0; columna < tamano; columna++)
            {
                printf("%4d", matriz[fila][columna]);
            }
            printf("\n");
        }

        for (fila = 0; fila < tamano; fila++)
        {
            free(matriz[fila]);
        }
        free(matriz);
    }

    return 0;
}
