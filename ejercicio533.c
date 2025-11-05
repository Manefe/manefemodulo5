#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int tamano;
    printf("Ingrese el tamaño de memoria a reservar: ");
    scanf("%d", &tamano);

    
    if (tamano >= 1024 * 1024)
    {
        puts("Demasiada memoria solicitada.");
    }
    else
    {
        char *valores = (char *) malloc(tamano * sizeof(char));
        

        int i;
        
        for (i = 0; i < tamano; i++)
        {
            valores[i] = 'A' + (i % 26);
        }

        
        int limite = tamano;
        if (limite > 400)
            limite = 400;

        for (i = 0; i < limite; i++)
        {
            printf("%c", valores[i]);
            if ((i + 1) % 40 == 0)
                printf("\n");
        }
        printf("\n");

        
        free(valores);
    }

    return 0;
}
