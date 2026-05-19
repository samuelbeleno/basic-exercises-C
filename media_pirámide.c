#include <stdio.h>

/*Se imprimirá por consola una media pirámide, con una altura
proporcionada por el usuario.*/

int main (void)
{
    int i, j, altura;

    printf("¿Qué altura quiere que sea su media pirámide? => ");
    scanf("%i", &altura);

    while (altura < 1)
    {
        printf("Debes ingresar un número mayor a cero: ");
        scanf("%i", &altura);
    }

    for (i = 1; i <= altura; i++)
    {   
        for (j = 1; j <= altura; j++)
        {
            if (altura - i >= 0 + j)
            {
                printf(" ");
            }
            else
            {
                printf("x");
            }   
        }
        printf("\n");  
    }

}