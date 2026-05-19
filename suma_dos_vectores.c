#include <stdio.h>
#include <stdlib.h>
#include<time.h>

/*Un programa que va a llenar dos vectores de 45 espacios con números 
aleatorios, en cual se planea sumar estos dos vectores de la siguiente
manera: Elemento 1 del vector A + Elemento 1 del vector B.
Los resultador se almacenarán en otro vector.*/

int main (void)
{
    srand(time(NULL));

    int vector_a[45];
    int vector_b[45];
    int suma_vectores[45];

    printf("Valores vector a: ");
    for (int i = 0; i < 45; i++)
    {
        vector_a[i] = rand() % 300 + 1;
        printf("%i ", vector_a[i]);
    }
    printf("\n");

    printf("Valores vector b: ");
    for (int i = 0; i < 45; i++)
    {
        vector_b[i] = rand() % 649 + 1;
        printf("%i ", vector_b[i]);
    }
    printf("\n");

    int suma = 0;
    printf("Suma vectore (por posición): ");
    for (int i = 0; i < 45; i++)
    {
        suma_vectores[suma] = vector_a[i] + vector_b[i];
        printf("%i ", suma_vectores[suma]);
    }
    printf("\n");
    
    
}