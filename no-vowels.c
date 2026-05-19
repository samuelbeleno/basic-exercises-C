#include <ctype.h>
#include <stdio.h>
#include <stdbool.h>

/*En este programa se le pide al usuario una cadena de texto
mediante la consola, en la cual las siguiente letras van a ser
modificadas por números:
a -> 6; e -> 3; i -> 1; o -> 0

Como se puede observar, se van a cambiar todas las vocales, exceptuando la 'u'
El ejercicio puede ser más completo, pero el objetivo de este solo era practicar el pasar
argumento por main...*/

bool verificar_numeros (char *text);
void convertir_minusculas (char *text);
void reemplazar_letras (char *text);

int main (int argc, char** argv)
{
    if (argc != 2) 
    {
        printf("Solo se aceptan palabras, y que estas no contengan espacios en blanco.\n");
        return 1;
    }

    if (verificar_numeros(argv[1]))
    {
        printf("La palabra no debe llevar números.\n");
        return 1;
    }

    convertir_minusculas(argv[1]);
    reemplazar_letras(argv[1]);

    printf("%s\n", argv[1]);
    
}

bool verificar_numeros (char *text)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        if (isdigit(text[i]))
        {
            return true;
        }
    }
    return false;
}

void convertir_minusculas (char *text)
{
    for (int i = 0; text[i] !='\0'; i++)
    {
        char minuscula = tolower(text[i]);
        text[i] = minuscula;
    } 
}

void reemplazar_letras (char *text)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        switch (text[i])
        {
        case 'a':
            text[i] = '6';
            break;
        case 'e':
            text[i] = '3';
            break;
        case 'i':
            text[i] = '1';
            break;
        case 'o':
            text[i] = '0';
            break;
        default:
            break;
        }
    } 
}