#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/*Este ejercicio tiene como fin eliminar los espacios extras
que hay entre palabras, en dado caso que haya.*/

void pedir_frase(char *text, int tamaño);
bool tiene_espacios_extras(char *text);
void limpiador_espacios(char *texto_usado, char *texto_limpio);

int main (void)
{
    char texto_original [300];
    char texto_limpio[300];

    pedir_frase(texto_original, 300);

    if (!tiene_espacios_extras(texto_original))
    {
        printf("La anterior frase no tiene espacios extra.\n");
    }
    else
    {
        limpiador_espacios(texto_original, texto_limpio);

        printf("Texto sin espacios extra: %s\n", texto_limpio);
    } 
}

void pedir_frase(char *text, int tamaño)
{
    do 
    {
        printf("Ingresa un texto: ");
        fgets(text, tamaño, stdin); 
        text[strcspn(text, "\n")] = 0; 

    }while (strlen(text) == 0);
}

bool tiene_espacios_extras(char *text)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        if (isspace(text[i]))
        {
            if ((text[i - 1] == ' ' || text[i + 1] == ' ') || (text[i] == '\t'))
            {
                return true;
            } 
        }  
    }
    return false;  
}

void limpiador_espacios(char *texto_usado, char *texto_limpio)
{
    int posicion = 0; //encargado de llenar el array texto_limpio.

    for (int i = 0; texto_usado[i] != '\0'; i++)
    {
        if (!isspace(texto_usado[i]))
        {
            texto_limpio[posicion] = texto_usado[i];
            posicion ++;
        } 
        else
        {
            if ((texto_usado[i] == '\t') && (texto_usado[i - 1] != ' ' && texto_usado[i + 1] != ' '))
            {
                texto_usado[i] = ' ';
                texto_limpio[posicion] = texto_usado[i];
                posicion ++;
            } 
            else if (texto_usado[i - 1] != ' ')
            {
                texto_limpio[posicion] = texto_usado[i];
                posicion ++;
            }  
        }
    } 
    texto_limpio[posicion] = '\0'; //Para decirle al computador o a C (o ambos xd)'Hey, aqui termina esta frase.'
}