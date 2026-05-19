#include <stdio.h>
#include <string.h>

/*Un programa en el cual se le pide al usuario una frase,
y el programa devolverá mediante consola cuantas palabras
tiene dicha frase.*/

int main (void)
{
    char frase[1000];

    do 
    {
        printf("Ingresa una frase: ");
        fgets(frase, sizeof(frase), stdin); 
        frase[strcspn(frase, "\n")] = 0; 

    }while (strlen(frase) == 0);

    int tamaño_frase = strlen(frase);
    int contador_palabras = 1;  //Asumimos que siempre hay 1 palabra como mínimo.

    for (int i = 0; i < tamaño_frase; i++)
    {
        if (frase[i] == ' ' && frase[i + 1] != ' ' && frase[i + 1] != '\0' )
        {
            contador_palabras ++;
        }  
    }
    printf("Palabras totales: %i.\n", contador_palabras);
}