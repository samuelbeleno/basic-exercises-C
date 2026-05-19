#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*Programa en el cual se va llenar con números aleatorios un vector de
500 espacios, en el cual cada elemento del vector anterior se elevará al
cuadrado. Cada elemento elevado al cuadrado se almacena en otro vector.*/

int potencia(int exponente, int numero);

int main (void)
{
    srand(time(NULL));

    int vector_a[500];
    int vector_potenciado[500];

    printf("Vector original: ");
    for (int i = 0; i < 500; i++)
    {
        vector_a[i] = rand() % 120 + 1;
        printf("%i ", vector_a[i]);
    }
    printf("\n");

    int numero_al_cuadrado;
    printf("Vector con elementos al cuadrado: ");
    for (int i = 0; i < 500; i++)
    {
        vector_potenciado[numero_al_cuadrado] = potencia(2, vector_a[i]);
        printf("%i ", vector_potenciado[numero_al_cuadrado]);
    } 
    printf("\n");
}

int potencia(int exponente, int numero)
{
    int resultado = 1;

    for (int i = 0; i < exponente; i++)
    {
        resultado *= numero;
    }
    return resultado;   
}
