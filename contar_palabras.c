#include <ctype.h>
#include <stdio.h>
#include <string.h>

/*Un programa que contara cuantas veces se repite una palabra en una oración
ingresada por el usuario mediante consola.*/

void obtener_texto(char *text, int tamaño);
void limpiar_signos_numeros(char *text, char *new_text);
int copiar_palabra_a_buscar(char *palabra, char *text, int pos);
void limpiar_espacios_extras(char *text, char *new_text);
int total_palabras (char *palabra);
int contar_palabras_repetidas(char text[40][100], int total_palabras);
void separar_oracion_palabras (char lista_palabras[40][100], char *texto, int total_palabras);

int main (void)
{
    char texto_a_recibir [200];
    char texto_limpio [200];
    char texto_sin_espacios_extra [200];
    char lista_palabras[40][100];

    obtener_texto(texto_a_recibir, 200);
    limpiar_signos_numeros(texto_a_recibir, texto_limpio);
    limpiar_espacios_extras(texto_limpio, texto_sin_espacios_extra);
    int palabras = total_palabras(texto_sin_espacios_extra);
    separar_oracion_palabras(lista_palabras, texto_sin_espacios_extra, palabras);
    printf("Palabras repetidas en la oración: %d\n", contar_palabras_repetidas(lista_palabras, palabras));
}

void obtener_texto(char *text, int tamaño)
{
    do 
    {
        printf("Ingresa una oración: ");
        fgets(text, tamaño, stdin); 
        text[strcspn(text, "\n")] = 0; 

    }while (strlen(text) == 0);
}

void limpiar_signos_numeros(char *text, char *new_text)
{
    int pos = 0;
    for (int i = 0; text[i] != '\0'; i++)
    {
        if ((isdigit(text[i])) || (ispunct(text[i])))
        {
            continue;
        }
        else
        {
            new_text[pos++] = tolower(text[i]);
        }
    }
    new_text[pos] = '\0';
}

void limpiar_espacios_extras(char *text, char *new_text)
{
    int posicion = 0;
    for (int i = 0; text[i] != '\0'; i++)
    {
        if (!isspace(text[i]))
        {
            new_text[posicion++] = text[i];
        }
        if (isspace(text[i]) && text[i] != ' ')  //Si el caracter pertenece a la categoría espacios (Pero es un tabulador, un salto de línea, etc...)
        {
            text[i] = ' ';
        }
        if ((text[i] == ' ' && isalpha(text[i - 1]))) //Si antes del espacio hay una letra.
        {
            new_text[posicion++] = text[i];
        }
    }
    new_text[posicion] = '\0';
}

int contar_palabras_repetidas(char text[40][100], int total_palabras)
{
    int palabra_duplicada = 0;
    for (int i = 0; i < total_palabras; i++)
    {
        if (text[i][0] == '\0')  //EN el caso de haber palabras repetidas que ya se analizaron, pues se ignora esta iteración
        {
            continue;
        }
        int palabra_repetida = 1; //Siempre hay una palabra única.
        for (int j = i + 1; j < total_palabras; j++)
        {
            if (strcmp(text[i], text[j]) == 0)
            {
                palabra_repetida ++;
                text[j][0] = '\0';  //Si encontramos más iguales cambiamos su primera letra (puede ser cualquiera).
            }
        }
        if (palabra_repetida > 1)
        {
            palabra_duplicada ++;
        }
    }
    return palabra_duplicada;
}


int copiar_palabra_a_buscar(char *palabra, char *text, int pos)
{
    int posicion_letra = 0;
    int posicion_texto = 0;
    for (int i = pos; text[i] != '\0'; i++)
    {
        if (text[i] != ' ')
        {
            palabra[posicion_letra ++] = text[i];
            posicion_texto ++;
        }
        else
        {
            break;
        }
    }
    palabra[posicion_letra] = '\0';
    return posicion_texto + 1; //Para no iniciar en un espacio en blanco.
}

int total_palabras (char *palabra)
{
    int total_palabras = 1;
    for (int i = 0; palabra[i] != '\0'; i++)
    {
        if (palabra[i] == ' ' && isalpha(palabra[i - 1]) && isalpha(palabra[i + 1]))
        {
            total_palabras ++;
        }
    }
    return total_palabras;
}

void separar_oracion_palabras (char lista_palabras[40][100], char *texto, int total_palabras)
{
    int posicion_letra_texto = 0;
    int j;
    for (size_t i = 0; i < total_palabras; i++)
    {
        for (j = 0; texto[j] != '\0'; j++)
        {
            if (texto[posicion_letra_texto] != ' ')
            {
                lista_palabras[i][j] = texto[posicion_letra_texto];
                posicion_letra_texto ++;
            }
            else
            {
                break;
            }
        }
        lista_palabras[i][j] = '\0';
        posicion_letra_texto ++; //para no imprimir un espacio en blanco.
    }
}