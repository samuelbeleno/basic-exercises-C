#include <ctype.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>

/*Crear una función que reciba dos cadenas como parámetro (str_1 y str_2) y nos debe retornar
dos cadenas como salida (out_1 y out_2). Las reglas son:

Out_1 contendrá todos los caracteres presentes que estén en str_1 pero
no en str_2.
Out_2 contendrá todos los caracteres presentes que estén en str_2
pero no en str_1.
Este programa solo funciona con caracteres soportados en el ASCII.*/

void obtener_string(char *text, int tamaño);
void convertir_minusculas (char *text);
void eliminar_caracteres (char *text_1, char *text_2, char *destino);
bool coincide_el_caracter (char caracter, char *text);

int main (void)
{
    char str_1[100];
    char str_2[100];
    char out_1[100];
    char out_2[100];

    obtener_string(str_1, 100);
    obtener_string(str_2, 100);

    convertir_minusculas(str_1);
    convertir_minusculas(str_2);

    eliminar_caracteres(str_1, str_2, out_1);
    eliminar_caracteres(str_2, str_1, out_2);

    printf("%s\n", out_1);
    printf("%s\n", out_2);

}

void obtener_string(char *text, int tamaño)
{
    do 
    {
        printf("Ingresa un texto: ");
        fgets(text, tamaño, stdin); 
        text[strcspn(text, "\n")] = 0; 

    }while (strlen(text) == 0);
}

void convertir_minusculas (char *text)
{
    for (int i = 0; text[i] !='\0'; i++)
    {
        text[i] = tolower(text[i]);
    } 
}

void eliminar_caracteres (char *text_1, char *text_2, char *destino)
{
    int añadir_caracter = 0;

    for (int i = 0; text_1[i] != '\0'; i++)
    {
        if (!coincide_el_caracter(text_1[i], text_2))
        {
            destino[añadir_caracter] = text_1[i];
            añadir_caracter ++;
        }
    } 
    destino[añadir_caracter] = '\0';
}

bool coincide_el_caracter (char caracter, char *text)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        if (caracter == text[i])
        {
            return true;
        }
    }
    return false;  
}