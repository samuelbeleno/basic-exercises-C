/*Programa el cual tiene la finalidad de imprimir por consola un árbol
de navidad según altura proporcionada por el usuario.*/
#include <stdbool.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int obtener_numero(int altura);
bool hay_texto(char *numero);
bool tiene_letras(char *numero);
void dibujar_pino(int altura);

int main (void)
{
    int altura = obtener_numero(altura);
    dibujar_pino(altura);
}

int obtener_numero(int altura)
{
    char verificador_numero[15];
    int numero;

    printf("Altura: ");
    while (fgets(verificador_numero, sizeof(verificador_numero), stdin)) 
    {
        if (hay_texto(verificador_numero) && (tiene_letras(verificador_numero))) 
        {
            numero = atoi(verificador_numero);
            break;
        } 
        else
        {
            printf("¡Dato no válido! Altura: ");
        }
    }
    return numero;
}

bool hay_texto(char *numero)
{
    numero[strcspn(numero, "\n")] = 0; 
    if (strlen(numero) == 0) 
    {
        return false;
    }
    return true;
}

bool tiene_letras(char *numero)
{
    for (int i = 0; numero[i] != '\0'; i++)
    {
        if (!isdigit(numero[i])) 
        {
            return false;
        }
    }
    return true;
}

void dibujar_pino(int altura)
{
    int ancho = altura * 2;

    for (int i = 0; i < altura; i++)
    {
        for (int j = 0; j < ancho; j++)
        {
            if (i < (altura - 2))  //Para dibujar las "hojas".
            {
                if ((j < (altura - i)) || (j > (altura + i)))
                {
                    printf(" ");
                }
                else
                {
                    printf("*");
                }
            }
            else
            {
                if ((j < (altura - 1)) || (j > (altura + 1)))
                {
                    printf(" ");
                }
                else
                {
                    printf("#");
                }
            }
        }
        printf("\n");
    }
}
