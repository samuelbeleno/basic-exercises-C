#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*Programa en donde se almacenarán 300 números aleatorios (positivos y negativos)
en un vector, en cual se contarán cuantos numeros son positivos, cuantos negativos y cuantos
ceros hubo. Al final se suman los números positivos y los números negativos.*/

int main (void)
{
    srand(time(NULL));

    int vector[300];

    for (int i = 0; i < 300; i++)
    {
        vector[i] = -150 + (rand() % 301); //Genera números en un rango de -150 a 150.
    }

    int contador_ceros = 0;
    int contador_numeros_positivos = 0;
    int contador_numeros_negativos = 0;
    int suma_positivos = 0;
    int suma_negativos = 0;

    for (int i = 0; i < 300; i++)
    {
        if (vector[i] > 0)
        {
            contador_numeros_positivos ++;
            suma_positivos += vector[i];
        }
        else if (vector[i] < 0)
        {
            contador_numeros_negativos ++;
            suma_negativos += vector[i];
        }
        else
        {
            contador_ceros ++;
        }  
    }
    printf("\n");
    printf("Numeros positvos totales: %i. Suma positivos: %i\n", contador_numeros_positivos, suma_positivos);
    printf("Numeros negativos totales: %i. Suma negativos: %i\n", contador_numeros_negativos, suma_negativos);
    printf("Ceros encontrados: %i.\n", contador_ceros);
}