#include <stdio.h>

/*Dado un valor entero X, mayor que cero. Contar cuantos
pares e impares existen en ese rango de números.*/

int main (void)
{
    int rango_numero;
    printf("Ingresa un número y te diremos cuantos pares e impares hay entre ese rango.\n");
    printf("Ingresa un número: ");
    scanf("%i", &rango_numero);

    while (rango_numero < 0)
    {
        printf("Ingresa un número mayor a cero: ");
        scanf("%i", &rango_numero);
    }

    int i = 1;
    int contador_numeros_pares = 0;
    int contador_numeros_impares = 0;

    while (i <= rango_numero)
    {
        if (i % 2 == 0)
        {
            contador_numeros_pares ++;
        }
        else
        {
            contador_numeros_impares ++;
        }

        i++;   
    }
    printf("Total de número pares entre 1 a %i: %i\n", rango_numero, contador_numeros_pares);
    printf("Total de números impares entre 1 a %i: %i\n", rango_numero, contador_numeros_impares);
    
}