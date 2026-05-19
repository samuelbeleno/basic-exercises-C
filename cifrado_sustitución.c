#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/*En el cifrado de sustitución, el mensaje se reemplaza cambiando
cada una de las letras del mensaje por otras letras distintas y para esto,
se debe ingresar una llave la cual debe tener todas las letras del
alfabeto de manera desordenada (si se ingresa el alfabeto de manera ordenada,
pues no se cifrará nada).
EJ: Si el usuario ingresa la siguiente clave: NQXPOMAFTRHLZGECYJIUWSKDVB
y el texto que quiere cifras es: Hello

El cifrado se hace de la siguiente manera: Sabemos que en el abecedario, la 'H'
está en la posición 8, entonces en la clave que ingresó el usuario buscamos que
letra ocupa esta posición, que en este caso es la 'F' entonces la 'H' se reemplaza
por la 'F' y así sucesivamente se hace con las demás letras.*/

void convertir_minusculas (char *text);
bool key_letter_verification(char* key);
bool validar_clave(char* key);
char cifrado_letras(int position, char* key);

int main (int argc, char** argv)
{
    /*if (argc != 2 || strlen(argv[1]) != 26 || key_letter_verification(argv[1]) == false || validar_clave(argv[1]) == false)
    {
        printf("Usage: ./cifrado_sustitución key\n");
        return 1;
        
    }*/
    // 1. Verificar si olvidó la clave
    if (argc != 2) 
    {
        printf("Uso: ./cifrado_sustitucion key\n");
        return 1;
    }

    // 2. Verificar la longitud exacta
    if (strlen(argv[1]) != 26) 
    {
        printf("Error: La clave debe tener exactamente 26 caracteres.\n");
        return 1;
    }

    // 3. Verificar que solo sean letras 
    if (!key_letter_verification(argv[1])) 
    {
        printf("Error: La clave solo debe contener letras del alfabeto.\n");
        return 1;
    }

    // 4. Verificar duplicados (tu función validar_clave)
    if (!validar_clave(argv[1])) 
    {
        printf("Error: La clave no debe contener letras repetidas.\n");
        return 1;
    }

    
    char plaintext[300];
    char ciphertext[300];
    int position;

    printf("Plaintext: ");
    fgets(plaintext, sizeof(plaintext), stdin);

    int i;

    for (i = 0; plaintext[i] != '\0'; i++)
    {
        if (islower(plaintext[i]))
        {
            position = plaintext[i] -= 'a';
            ciphertext[i] = cifrado_letras(position, argv[1]);
        }
        else if (isupper(plaintext[i]))
        {
            position = plaintext[i] -= 'A';
            ciphertext[i] = cifrado_letras(position, argv[1]);

            ciphertext[i] = toupper(ciphertext[i]);
        }
        else
        {
            ciphertext[i] = plaintext[i];
        }  
    } 
    ciphertext[i] = '\0'; //Para que no imprima símbolos raros por consola después de imprimir el cifrado.

    printf("Ciphertext: %s", ciphertext);
}

void convertir_minusculas (char *text)
{
    for (int i = 0; text[i] !='\0'; i++)
    {
        char minuscula = tolower(text[i]);
        text[i] = minuscula;
    } 
}

bool key_letter_verification(char* key)
{
    char letter_valid[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 
    'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

    convertir_minusculas(key);

    int letras_validas = 0;

    for (int i = 0; key[i] != '\0'; i++)
    {
        letras_validas = 0;

        for (int j = 0; letter_valid[j] != '\0'; j++)
        {
            letras_validas ++;

            if (key[i] == letter_valid[j])
            {
                break;
            }  
            else if (letras_validas == 26)
            {
                return false;
            }  
        }  
    }
    return true;  
}

bool validar_clave(char* key)
{
    convertir_minusculas(key);

    int letras_repetidas = 0;

    for (int i = 0; key[i] != '\0'; i++)
    {
        letras_repetidas = 0;

        for (int j = 0; key[j] != '\0'; j++)
        {
            if (key[i] == key[j])
            {
                letras_repetidas ++;

                if (letras_repetidas == 2)
                {
                    return false;
                } 
            }  
        } 
    }
    return true;
}

char cifrado_letras(int position, char* key)
{
    for (int i = 0; key[i] != '\0'; i++)
    {
        if (position == i)
        {
            return key[i];
        }  
    } 
}
