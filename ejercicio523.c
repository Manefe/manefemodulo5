#include <stdio.h>

int main(void) 
{

    char dias[7][12] = {
        "Domingo", "Lunes", "Martes", 
        "Miércoles", "Jueves", "Viernes", "Sábado"
    };

    int dia;
    printf("Ingrese un número del 0 al 6: ");
    scanf("%d", &dia);

    if (dia >= 0 && dia < 7)
    {
        printf("Versión con punteros: %s\n", *(dias + dia));
        printf("Versión con índice de arreglo: %s\n", dias[dia]);
    }
    else
    {
        puts("Error: no existe ese día.");
    }

    return 0;
}
