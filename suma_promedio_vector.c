#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*Programa que con ayuda de unas funciones, va a llenar un vector
de 50 espacios, en el cual se necesitará hallar el promedio de ese vector
y teniendo en cuenta el valor del promedio, se llanará otro vector pero solo 
con los números mayores a ese promedio. */

int main (void)
{
    srand(time(NULL)); //Para que calcule números aleatorios a partir de la hora del sistema.

    int vector_a[50];
    int vector_numeros_mayor_promedio[25];
    int promedio;

    printf("Vector original: ");
    for (int i = 0; i < 50; i++)
    {
        vector_a[i] = rand() % 450 + 1;  //Números aleatorios del 0 al 450
        printf("%i ", vector_a[i]);
    }
    printf("\n");

    int suma_vector_a = 0;
    
    for (int i = 0; i < 50; i++)
    {
        suma_vector_a += vector_a[i];
    }
    promedio = (suma_vector_a / 50);
    printf("Promedio del vector a: %i\n", promedio);
    
    printf("Vector números mayores al promedio: ");

    int valores_mayor_promedio = 0;

    for (int i = 0; i < 50; i++)
    {
        if (vector_a[i] > promedio)
        {
            vector_numeros_mayor_promedio[valores_mayor_promedio] = vector_a[i];
            printf("%i ", vector_numeros_mayor_promedio[valores_mayor_promedio]);
        }   
    }  
    printf("\n");
}