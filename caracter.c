#include <stdio.h>

/*Programa descompone una palabra en letra por letra.*/

int main (void)
{
    char palabra[50];

    printf("Ingresa una palabra: ");
    scanf("%s", &palabra);

    int caracter = 0;
    while (palabra[caracter] != 0)
    {
        printf("%c\n", palabra[caracter]);
        caracter ++;
    }   
}