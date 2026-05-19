#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

void convertir_minusculas (char *text);

int main (void)
{
    char letras_abecedario[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 
    'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

    char key[27];
    
    printf("Pruebas: ");
    fgets(key, sizeof(key), stdin);


    convertir_minusculas(key);

    int validar_letra = 0;

    for (int i = 0; key[i] != '\0'; i++)
    {
        validar_letra = 0;

        for (int j = 0; letras_abecedario[j] != '\0'; j++)
        {
            if (letras_abecedario[j] == key[i])
            {
                break;
            }  
            validar_letra ++; 

            printf("%i\n", validar_letra);
        } 
        printf("Iteración i: %i - j iteraciones: %i\n", i, validar_letra);
    }
}

void convertir_minusculas (char *text)
{
    for (int i = 0; text[i] !='\0'; i++)
    {
        char minuscula = tolower(text[i]);
        text[i] = minuscula;
    } 
}

//Visualización funcionamiento tolower e isupper
bool upper_case_letter_verification(char letter)
{
    char letter_valid[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K',
    'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'W', 'V', 'X', 'Y', 'Z'};

    for (int i = 0; i < 26; i++)
    {
        if (letter == letter_valid[i])
        {
            return true;
        }   
    }
    return false;
}

bool lower_case_letter_verification(char letter)
{
    char letter_valid[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 
    'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

    for (int i = 0; i < 26; i++)
    {
        if (letter == letter_valid[i])
        {
            return true;
        }   
    }
    return false;
}

double obtener_numero(void)
{
    char verificador_numero[15];
    double numero;

    printf("Ingresa un número: ");
    while (fgets(verificador_numero, sizeof(verificador_numero), stdin)) 
    {
        
        if (es_un_numero(verificador_numero)) 
        {
            numero = atof(verificador_numero);
            break;
        } 
        else
        {
            printf("Ingresa un número válido: ");
        }
    }
    return numero;
}

bool es_un_numero(char *numero)
{
    int punto = 0;

    for (int i = 0; numero[i] != '\n'; i++)
    {

        if (isalpha(numero[i]) || isspace(numero[i]) || ((numero[i] == '.' || numero[i] == ',') && strlen(numero) == 2) 
        || numero[i] == ',' || (numero[i] == '.' && numero[i+1] == '\n'))
        {
            return false;
        }
        if (numero[i] == '.')
        {
            punto ++;
        }
        if (punto >= 2)
        {
            return false;
        }
    }
    return true;
}