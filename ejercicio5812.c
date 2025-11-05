#include <stdio.h>


int compararCadenas(char *cadenaA, char *cadenaB)
{
    int i;

    
    for (i = 0; cadenaA[i] != 0 && cadenaB[i] != 0; i++)
    {
        if (cadenaA[i] > cadenaB[i])
        {
            return 1;   
        }
        else if (cadenaA[i] < cadenaB[i])
        {
            return -1;  
        }
    }

    
    if (cadenaA[i] == 0)
    {
        if (cadenaB[i] == 0)
            return 0;   
        else
            return -1; 
    }
    else
        return 1;      
}

int main(void)
{
    int resultado1 = compararCadenas("AAA", "BBB");
    int resultado2 = compararCadenas("AAC", "AAB");
    int resultado3 = compararCadenas("AAC", "AAC");
    int resultado4 = compararCadenas("AAC", "AACC");

    printf("Resultado 1: %d\n", resultado1);
    printf("Resultado 2: %d\n", resultado2);
    printf("Resultado 3: %d\n", resultado3);
    printf("Resultado 4: %d\n", resultado4);

    return 0;
}
