#include <ctype.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*Este ejercicio es la versión mejorada de palíndromo simple,
este va a poder recibir frases (la primera versión solo funcionaba con palabras)
pero solo estará limitadao al lenguaje inglés, quiere decir, que solo funcionará
con los signos de puntación aceptados por el ASCII y no permite tildes o la ñ.3*/

void limpieza_frase(char *texto_original, char *texto_limpio);
bool es_palindromo (char* texto);

int main (void)
{
    char texto_usuario[150];
    char nuevo_texto[150];

    do 
    {
        printf("Ingresa un texto: ");
        fgets(texto_usuario, sizeof(texto_usuario), stdin); 
        texto_usuario[strcspn(texto_usuario, "\n")] = 0; 

    }while (strlen(texto_usuario) == 0);

    limpieza_frase(texto_usuario, nuevo_texto);

    if (es_palindromo(nuevo_texto))
    {
        printf("Es un palíndromo.\n");
    }
    else
    {
        printf("No es un palíndromo.\n");
    }
}

void limpieza_frase(char *texto_original, char *texto_limpio)
{
    int letra = 0;
    for (int i = 0; texto_original[i] != '\0'; i++)
    {
        if (isalpha(texto_original[i]))
        {
            texto_limpio[letra] = tolower(texto_original[i]);
            letra ++;
        } 
    } 
    texto_limpio[letra] = '\0'; //Para indicar que termino el texto.
}

bool es_palindromo (char* texto)
{
    int tamaño = strlen(texto);
    int indice = tamaño - 1;

    for (int i = 0; i < tamaño; i++)
    {
        for (int j = tamaño; j >= 0; j--)
        {
            if (texto[i] != texto[indice - i])
            {
                return false;
            }  
        } 
    }
    return true;  
}




