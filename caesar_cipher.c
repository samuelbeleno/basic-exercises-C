#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <stdbool.h>

/*En este programa se va a aplicar el cifrado de Cesár,
en cual solo se admiten las letras del abecedario y
para que el cifrado tenga éxito, la clave debe estar en un 
valor entre 1 a 25. Si la clave contiene letras, simbolos y números mayores
o menores al rango requerido, no se cifrará el texto ingresado
por el usuario.*/

bool letter_verification(char letter);
void convertir_minusculas (char *text);
int cipher (char letter, int key);

int main (int argc, char** argv)
{
    int number;

    if (argc != 2 || sscanf(argv[1], "%d", &number) != 1 || number < 0)
    {
        printf("Usage: ./caesar_cipher\n");
        return 1;  //Se cierra el programa.
    }
    
    int key = atoi(argv[1]);

    char plaintext [250];
    char ciphertext [250];

    printf("Plaintext: ");
    fgets(plaintext, sizeof(plaintext), stdin);

    convertir_minusculas(plaintext);

    char letter_valid[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 
    'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

    for (int i = 0; plaintext[i] != '\0'; i++)
    {
        if (letter_verification(plaintext[i]))
        {
            plaintext[i] -= 97; //a

            int precipher = cipher(plaintext[i], key);

            for (int j = 0; letter_valid[j]!= '\0'; j++)
            {
                if (precipher == j)
                {
                    ciphertext[i] = letter_valid[j];
                    break;
                }  
            }  
        }
        else
        {
            ciphertext[i] = plaintext[i];
        }    
    }
    printf("Ciphertext: %s", ciphertext);
}

int cipher (char letter, int key)
{
    int cipher = (letter + key) % 26;

    return cipher;
}

void convertir_minusculas (char *text)
{
    for (int i = 0; text[i] !='\0'; i++)
    {
        char minuscula = tolower(text[i]);
        text[i] = minuscula;
    } 
}

bool letter_verification(char letter)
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