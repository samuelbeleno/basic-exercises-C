#include <stdio.h>
#include <ctype.h>
#include <string.h>


/*En este programa vamos a pasar palabras a 
su contraparte mayúscula. (las ñ o tildes no se pueden convertir a mayúsculas)*/

int main (void)
{

    char palabra[50];
    char palabra_2[50];

    printf("Ingresa una palabra: ");
    scanf("%s", &palabra);
    printf("Ingresa otra palabra: ");
    scanf("%s", &palabra_2);

    /*Esta es la forma manual de pasar de minúscula a mayúsculas en C.
    Aunque el problema es que solo admite el lenguaje inglés (a - z sin ñ u tildes.)*/

    int letra = 0;

    while (palabra[letra] != '\0')
    {
        if (palabra[letra] >= 97 && palabra[letra ] <= 122) //representa letras minúscula en ASCII.
        {
            printf("%c", palabra[letra] - 32);
            letra++;
        }  
        else
        {
            printf("%c", palabra[letra]);
            letra++;
        }   
    }
    printf("\n");

    //Otra forma mucho mejor es hacerlo mediante una función.

    int tamaño_palabra_2 = strlen(palabra_2);

    for (int i = 0; i < tamaño_palabra_2; i++)
    {
        printf("%c", toupper(palabra_2[i]));
    }
    printf("\n");
    
   
}