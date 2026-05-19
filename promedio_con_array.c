#include <stdio.h>

/*Ejercicio similar a score.c pero en este 
programa se usará los array.*/

float average(int tamano_array, int numeros[]);

int main (void)
{
    const int N = 3;
    int Score[N];
    int score;

    /*Una forma de añadir valores al array es de la siguiente manera:

    score[0] = 72;
    score[1] = 73;
    score[2] = 33;*/

    // Una forma más optimizada es la siguiente:

    for (int i = 1; i <= N; i++)
    {
        printf("Score %i: ", i);
        scanf("%d", &score);
        Score[i] = score;
    }
    printf("Average: %.1f\n", average(N, Score));
}

float average(int tamano_array, int numeros[])
{
    int suma = 0;

    for (int i = 1; i <= tamano_array; i++)
    {
        suma += numeros[i];
    }
    return suma / (float) tamano_array;
}