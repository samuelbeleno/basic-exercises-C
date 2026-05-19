#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <math.h>

/*Esta es una versión más limpia del programa índice de 
Coleman - Liau.*/

void convertir_minusculas (char *text, int tamaño_frase);
int calculo_letras (char* text, int tamaño_frase);
int calculo_palabras (char* text, int tamaño_frase);
int calculo_oraciones (char* text, int tamaño_frase);

int main (void)
{
    char text[3000];

    do 
    {
        printf("Ingresa un texto: ");
        fgets(text, sizeof(text), stdin); 
        text[strcspn(text, "\n")] = 0; 

    }while (strlen(text) == 0);

    int tamaño_frase = strlen(text);

    convertir_minusculas(text, tamaño_frase);

    int letras_totales = calculo_letras(text, tamaño_frase);
    int palabras_totales = calculo_palabras(text, tamaño_frase);
    int frases_totales = calculo_oraciones(text, tamaño_frase);

    double index = 0.0588 * (((double)letras_totales / palabras_totales) * 100) - (0.296 * (((double)frases_totales / palabras_totales) * 100)) - 15.8;
    int redondeo = (int)round(index);

    if (redondeo < 1)
    {
        printf("Before grade 1.\n");
    }
    else if (redondeo == 2)
    {
        printf("Grade 2.\n");
    }
    else if (redondeo == 3)
    {
        printf("Grade 3.\n");
    }
    else if (redondeo == 5)
    {
        printf("Grade 5.\n");
    }
    else if (redondeo == 7)
    {
        printf("Grade 7.\n");
    }
    else if (redondeo == 8)
    {
        printf("Grade 8.\n");
    }
    else if (redondeo == 9)
    {
        printf("Grade 9.\n");
    }
    else if (redondeo == 10)
    {
        printf("Grade 10.\n");
    }
    else
    {
        printf("Grade 16+\n");
    }
}

void convertir_minusculas (char *text, int tamaño_frase)
{
    for (int i = 0; i < tamaño_frase; i++)
    {
        char minuscula = tolower(text[i]);
        text[i] = minuscula;
    } 
}

int calculo_letras (char* text, int tamaño_frase)
{
    char letras_validas[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 
    'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

    int contador_letras = 0;

    for (int i = 0; i < tamaño_frase; i++)
    {
        for (int j = 0; j < 26; j++)
        {
            if (text[i] == letras_validas[j])
            {
                contador_letras ++;
                break;
            }  
        }  
    }
    return contador_letras;
}

int calculo_palabras (char* text, int tamaño_frase)
{
    int total_palabras = 1;

    for (int i = 0; i < tamaño_frase; i++)
    {
        if (text[i] == ' ' && text[i + 1] != ' ' && text[i + 1] != '\0' )
        {
            total_palabras ++;
        }  
    }
    return total_palabras;
}

int calculo_oraciones (char* text, int tamaño_frase)
{
    char validador_puntuacion[] = {',', '.', '!'};

    int total_oraciones = 0;

    for (int i = 0; i < tamaño_frase; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (text[i] == validador_puntuacion[j] && text[i - 1] != ' ')
            {
                total_oraciones ++;
                break;
            } 
        }  
    }
    return total_oraciones;
}