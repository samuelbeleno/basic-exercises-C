#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

/*Este programa consiste en aplicar el índice Coleman-Liau en un
texto dado por el usuario. Para un poco de contexto, esta prueba
de legiblidad fue desarrollada en el año 1975 por Meri Coleman y T. Liau, se
diseño para proporcionar una medida precisa de la complejidad de un texto
basado en los textos de Estados Unidos o que sean de lengua inglesa.

Contras: Solo funciona con texto en inglés y es impreciso con frases cortas.
Para medir el índice la fórmula es la siguiente:
index = 0.0588 * ((letter / words) * 100) - (0.296 * ((sentences / words) * 100)) - 15.8

Dependiendo del resultado, el texto se clasifica en un grado en específico, obviamente
siguiendo el formato de grado de EE.UU*/

int main (void)
{
    char valid_letters[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 
    'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

    char punctuation_marks[] = {'.', '?', '!'};

    char text[3000];

    do 
    {
        printf("Ingresa un texto: ");
        fgets(text, sizeof(text), stdin); 
        text[strcspn(text, "\n")] = 0; 

    }while (strlen(text) == 0);

    int tamaño_frase = strlen(text);

    //Convertir frase a a minúscula

    char minuscula;

    for (int i = 0; i < tamaño_frase; i++)
    {
        minuscula = tolower(text[i]);
        text[i] = minuscula;
    }
    
    //Calculamos el total de letras que contiene el texto.

    int total_letras = 0;

    for (int i = 0; i < tamaño_frase; i++)
    {
        for (int j = 0; j < 26; j++)
        {
            if (text[i] == valid_letters[j])
            {
                total_letras ++;
                break;
            }   
        } 
    }
    printf("Letras totales: %i\n", total_letras);

    //Calculamos el total de palabras que contiene el texto.

    int total_palabras = 1;

    for (int i = 0; i < tamaño_frase; i++)
    {
        if (text[i] == ' ' && text[i + 1] != ' ' && text[i + 1] != '\0' )
        {
            total_palabras ++;
        }  
    }
    printf("Palabras totales: %i\n", total_palabras);

    //Calculamos la cantidad de oraciones de dicha frase.

    int total_oraciones = 0;

    for (int i = 0; i < tamaño_frase; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (text[i] == punctuation_marks[j] && text[i - 1] != ' ')
            {
                total_oraciones ++;
                break;
            } 
        }  
    }
    printf("Oraciones totales: %i\n", total_oraciones);
    
    double index = 0.0588 * (((double)total_letras / total_palabras) * 100) - (0.296 * (((double)total_oraciones / total_palabras) * 100)) - 15.8;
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