#include <stdio.h>

#include <stdio.h>

/*Programa que imprime por consola dos triángulos
rectangulos en caras opuestas, con una altura elegida 
por el usuario.*/

int main (void)
{
    int altura, base;

    printf("Ingresa la altura de la pirámide: ");
    scanf("%i", &altura);

    while (altura <= 0)
    {
        printf("La altura debe ser mayor a cero: ");
        scanf("%i", &altura);
    }

    base = (altura * 2);  //Para tener un rectángulo con una base par.

    for (int i = 0; i <= altura; i++)
    {
        for (int j = 0; j <= base; j++)
        {
            if ((j < base / 2 - i) || ( j == base / 2))  
            {
                printf(" ");
            }
            else if ((j > base / 2 + i) || (j == base / 2))
            {
                printf(" ");
            }
            else
            {
                printf("*");
            }  
        }
        printf("\n");
    }  
}