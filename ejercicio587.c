#include <stdio.h>


void hola()
{
    puts("¡Hola!");
}


void otra()
{
    puts("Soy otra función diferente.");
}

int main(void)
{
    hola();
    hola();
    hola();
    otra();
    hola();
    otra();
    return 0;
}
