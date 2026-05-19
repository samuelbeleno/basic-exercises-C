#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/*Este programa tiene como objetivo informar al usuario si las dos palabras
que ingreso son anagramas entre sí.
Un anagrama es una palabra nueva de la cual se obtiene reordenando las letras
de la palabra original, para solucionar esto se hace lo siguiente:
- Limpiar ambas palabras (que solo queden letras del alfabeto).
- Que tengan el mismo tamaño.
- Que ambas palabras no sean iguales.
- Deben tener las mismas letras (No es necesario que estén en la misma posición :p)*/

bool tienen_el_mismo_tamaño(char *palabra_1, char *palabra_2);
bool son_palabras_iguales (char *palabra_1, char *palabra_2);
bool son_anagramas (char *palabra_1, char *palabra_2, int tamaño);
void limpiar_palabras(char *palabra, char *palabra_limpia);
void obtener_texto(char *text, int tamaño);

int main (void)
{
    char texto_1[100];
    char texto_2[100];
    char texto_1_limpio[100];
    char texto_2_limpio[100];

    obtener_texto(texto_1, 100);
    obtener_texto(texto_2, 100);

    limpiar_palabras(texto_1, texto_1_limpio);
    limpiar_palabras(texto_2, texto_2_limpio);

    if (son_palabras_iguales(texto_1_limpio, texto_2_limpio))
    {
        printf("Ambas palabras no pueden ser iguales.\n");
        return 1;
    }
    if (!tienen_el_mismo_tamaño(texto_1_limpio, texto_2_limpio))
    {
        printf("Ambas palabras deben tener el mismo tamaño.\n");
        return 1;
    }

    int tamaño_palabra = strlen(texto_1_limpio);
    
    if (son_anagramas(texto_1_limpio, texto_2_limpio, tamaño_palabra))
    {
        printf("Las dos palabras ingresadas son anagramas.\n");
    }
    else 
    {
        printf("Las dos palabras ingresadas no son anagramas.\n");
    }
}

bool tienen_el_mismo_tamaño(char *palabra_1, char *palabra_2)
{
    int tamaño_palabra_1 = strlen(palabra_1);
    int tamaño_palabra_2 = strlen(palabra_2);

    if (tamaño_palabra_1 == tamaño_palabra_2)
    {
        return true;
    }
    return false;
}

bool son_palabras_iguales (char *palabra_1, char *palabra_2)
{
    if (strcmp(palabra_1, palabra_2 ) == 0)
    {
        return true;
    }
    return false;
}

bool son_anagramas (char *palabra_1, char *palabra_2, int tamaño)
{
    int coincidencias = 0;
    for (int i = 0; palabra_1[i] != '\0'; i++)
    {
        for (int j = 0; palabra_2[j] != '\0'; j++)
        {
            if (palabra_1[i] == palabra_2[j])
            {
                coincidencias ++;
                break;
            }
        }
    }
    if (coincidencias == tamaño)
    {
        return true;
    }
    return false;
}

void limpiar_palabras(char *palabra, char *palabra_limpia)
{
    int letra = 0;
    for (int i = 0; palabra[i] != '\0'; i++)
    {
        if (isalpha(palabra[i]))
        {
            palabra_limpia[letra] = tolower(palabra[i]);
            letra ++;
        } 
    } 
    palabra_limpia[letra] = '\0'; //Para indicar que termino el texto.
}

void obtener_texto(char *text, int tamaño)
{
    do 
    {
        printf("Ingresa una palabra u oración: ");
        fgets(text, tamaño, stdin); 
        text[strcspn(text, "\n")] = 0; 

    }while (strlen(text) == 0);
}