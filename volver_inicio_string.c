#include <stdio.h>
#include <string.h>

void obtener_texto(char *texto);

int main (void)
{
    char texto[20];
    obtener_texto(texto);
    char *p = texto;
    int tamaño = strlen(texto);
    int contador = 0;
    for (int i = 0; i < 20; i++)
    {
        for (int j = i; j <= i; j++)
        {
            if (contador == tamaño)
            {
                p = texto; //Para volver a la primera letra.
                contador = 0;
            }
            printf("%c ", *p);
            p ++;
            contador ++;
            
        }
    }
}

void obtener_texto(char *texto)
{
    do
    {
        printf("Textplain: ");
        fgets(texto, 20, stdin);
        texto[strcspn(texto, "\n")] = 0;
    } while (strlen(texto) == 0);
}