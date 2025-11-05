#include <stdio.h>


double obtenerMayorDeTres(double numeroA, double numeroB, double numeroC)
{
    if (numeroA > numeroB && numeroA > numeroC)
        return numeroA;
    if (numeroB > numeroA && numeroB > numeroC)
        return numeroB;
    return numeroC;
}

int main(void)
{
    double valorDiez = obtenerMayorDeTres(5, 9, 10);
    double valorGrande = obtenerMayorDeTres(555.4, 555.3, 556.4);

    printf("Valor diez: %.2f\n", valorDiez);
    printf("Valor grande: %.2f\n", valorGrande);

    return 0;
}
