#include <stdio.h>
#include <string.h>

/*Programa que le pide al usuario una frase, y mediante
consola se le devolverá esa frase invertida (al revés).
EJ: Hola mundo ---> odnum olaH*/

int main (void)
{
    char frase[100];

    do  //Validación de frase
    {
        printf("Ingresa una frase: ");
        fgets(frase, sizeof(frase), stdin);
        frase[strcspn(frase, "\n")] = 0; //Remueve enter si está presente.
    } while (strlen(frase) == 0);  //Si no hay caracteres, repite el proceso.
    
    int longitud = strlen(frase);

    for (int i = longitud; i >= 0; i--)
    {
        printf("%c", frase[i]);
    }
    printf("\n");
    
}