#include <stdio.h>

int piramide (int altura);

int main (void)
{
    char numero[10];
    int altura;

    printf("Altura: ");
    while (fgets(numero, sizeof(numero), stdin))
    {
        if (sscanf(numero, "%d", &altura) == 1 && altura >= 0) //Verifica que sea un número y que además sea positivo.
        {
            break;
        }       
        else 
        {
            printf("Solo se permiten números mayores u iguales a cero: "); 
        }
    }
    piramide(altura);
}

int piramide (int altura)
{
    if (altura <= 0)
    {
        return 0;
    }
    piramide(altura - 1);
    for (int i = 0; i < altura ; i++)
    {
        printf("#");
    }
    printf("\n");
}
