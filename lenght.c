#include <stdio.h>
#include <string.h>


/*Un programa el cual le pide al usuario una palabra
y se le devolverá la cantidad de letras que contiene
dicha palabra.*/

int main (void)
{
    char palabra[50];
    char palabra_2[50];

    printf("Ingresa una palabra: ");
    scanf("%s", palabra);
    printf("Ingresa otra palabra: ");
    scanf("%s", palabra_2);
    
    int contador_letras = 0;

    for (int i = 0; i < 50; i++)
    {
        if (palabra[i] == '\0') //'\0' Básicamente dice que no hay contenido en la posición o es el fin.
        {
            break;
        } 
        contador_letras++;  
    }
    printf("%i\n", contador_letras);

    //También podemos usar una función para no hacer siempre lo anterior.

    printf("%i\n", strlen(palabra_2));
}