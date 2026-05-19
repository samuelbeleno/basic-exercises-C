#include <stdio.h>
#include <string.h>
#include <ctype.h>

/*Analizar si una palabra es un palíndromo (versión simple):
Un palíndromo es una palabra o frase que puede ser leída de la 
misma manera de izquierda a derecha y de derecha a izquierda.
En esta versión simple, solo se analiza una palabra suponiendo
que el usuario no ingresa signos de puntuación o espacios.*/

int main (void)
{
    char palabra[45];
    char palabra_al_reves[45];

    do 
    {
        printf("Ingresa una palabra: ");
        fgets(palabra, sizeof(palabra), stdin); 
        palabra[strcspn(palabra, "\n")] = 0; 

    }while (strlen(palabra) == 0);

    int tamaño_palabra = strlen(palabra);

    int indice = tamaño_palabra - 1;
    for (int i = tamaño_palabra; i >= 0; i--)
    {
        palabra_al_reves[i] = palabra[indice - i];
    }
  
    int palabra_igual = 0;
    for (int i = 0; i < tamaño_palabra; i++)
    {
        if (palabra[i] == palabra_al_reves[i])
        {
            palabra_igual ++;
        }  
    }

    if (palabra_igual == tamaño_palabra)
    {
        printf("La anterior palabra es un palíndromo.\n");
    }
    else
    {
        printf("No es un palíndromo.\n");
    }
}