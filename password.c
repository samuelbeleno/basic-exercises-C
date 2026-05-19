#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/*Este es un programa, el cual tiene como propósito ayudar
al usuario a diseñar un contraseña segura. Para esto, la 
contraseña del usuario tendrá que cumplir con lo siguiente:

-- Tener al menos una letra mayúscula.
-- Tener al menos una letra minúscula.
-- Tener un símbolo.
-- Tener un número.
-- ¡Qué no contenga espacios!
-- Tener al menos 8 caracteres.*/

void obtener_string(char *text, int tamaño);
bool tiene_espacios(char *text);
bool tiene_numero(char *text);
bool contiene_simbolos(char *text);
bool tiene_mayuscula(char *text);
bool tiene_minuscula(char *text);

int main (void)
{
    char password[65];

    obtener_string(password, 65);

    //Primer filtro de una contraseña.
    if (strlen(password) < 8)
    {
        printf("Tu contraseña es demasiado corta. Mínimo 8 caracteres.\n");
        return 1;
    }
    if (tiene_espacios(password))
    {
        printf("Tu contraseña no debe tener espacios en blanco o tabulaciones.\n");
        return 1;
    }

    bool contraseña_valida = true;

    if (!tiene_numero(password))
    {
        printf("Tu contraseña debe contener como mínimo un número.\n");
        contraseña_valida = false;
    }
    if (!contiene_simbolos(password))
    {
        printf("Tu contraseña debe contener al menos uno de estos símbolos (!, ?, #, $...).\n");
        contraseña_valida = false;
    }
    if (!tiene_mayuscula(password))
    {
        printf("Tu contraseña debe tener al menos una letra mayúscula.\n");
        contraseña_valida = false;
    }
    if (!tiene_minuscula(password))
    {
        printf("Tu contraseña debe tener al menos una letra minúscula.\n");
        contraseña_valida = false;
    }
    
    if (contraseña_valida == true)
    {
        printf("¡Tu contraseña es segura!\n");
    }
    else
    {
        printf("Sigue las recomendaciones anteriores para una contraseña segura.\n");
    }
    return 0;  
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

bool tiene_espacios(char *text)
{
    bool espacios = false;

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (text[i] == ' ' || text[i] == '\t')
        {
            espacios = true;
            return espacios;
        } 
    }
    return espacios;  
}

bool tiene_numero(char *text)
{
    bool numero = false;

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (isdigit(text[i]))
        {
            numero = true;
            return numero;
        } 
    }
    return numero; 
}

bool contiene_simbolos(char *text)
{
    char simbolos[] = {'!', '\"', '#', '$', '%', '&', '\'', '(' , ')', '*', '+',
    ',', '-', '.', '/', ':', ';',  '<',  '=',  '>',  '?',  '@',  '[',  '\\',  ']',  '^', '_', 
    '`',  '{', '|',  '}', '~'};

    bool simbolo = false;

    for (int i = 0; text[i] != '\0'; i++)
    {
        for (int j = 0; simbolos[j] != '\0'; j++)
        {
            if (text[i] == simbolos[j])
            {
                simbolo = true;
                return simbolo;
            } 
        }  
    }
    return simbolo;
}

bool tiene_mayuscula(char *text)
{
    bool mayuscula = false;

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (isupper(text[i]))
        {
            mayuscula = true;
            return mayuscula;
        }  
    }
    return mayuscula; 
}

bool tiene_minuscula(char *text)
{
    bool minuscula = false;

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (islower(text[i]))
        {
            minuscula = true;
            return minuscula;
        }  
    }
    return minuscula;
}