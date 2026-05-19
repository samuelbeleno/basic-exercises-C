#include <stdio.h>

/*Amalia, durante x días enciende 2 velas por día. Ellas quiere
saber cuántas velas usó en total.
Límites: 1 <= x <= 10,000*/

int main (void)
{
    const int velas = 2;
    int dias;
    int i;
    int suma;

    printf("¿Por cuántos días encendiste velas: ");
    scanf("%i", &dias);

    while (dias < 1 || dias > 10000)
    {
        printf("Los días no pueden ser menores a 1 y mayores a 10,000. Intenta de nuevo: ");
        scanf("%i", &dias);
    }

    for (int i = 0; i <= dias; i++)
    {
       suma = i * velas;
    }
    
    printf("Total de velas encendidas en %i días: %d \n", dias, suma);
}