#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/*En este ejercicio vamos a aplicar el cifrado de Vigenère, en el que 
a diferencia de los dos cifrados anteriormente hechos, aquí la clave
es una palabra escogida por el usuario. El funcionamiento de 
este cifrado es muy similar al cifrado de Cesár, ya que usa su misma 
fórmula, pero con una pequeña diferencia:

En la fórmula original de Cesár, K correspondía al valor de la clave ingresada por
el usuario, pero en este cifrado K es igual al valor númerico de la letra de la clave.
Ej: Textplain: (Celular) - Clave: (Hola)

Para cifrar la primera letra de celular lo que se hace es hallar el valor númerico de
C y H.  C = 2; H = 7.  Ahora sumamos los dos valores anteriores les aplicamos
el símbolo % con el número 26. =>  (9) % 26 = 9

Después se busca en el alfabeto, que letra ocupa la posición 9, que en este caso es J.
Es caso de que el tamaño de la clave sea menor que el del texto a cifrar, se 
empieza nuevamente en la primera letra de la clave.*/

void cifrado_vigenere(char *texto, char *clave, char *cifrado, int tamaño_clave);
void convertir_minusculas (char *text);
bool es_la_clave_valida(char *texto);
char letra_cifrada(int letra_clave, int letra_texto_cifrar);
void obtener_clave(char *texto);
void obtener_texto(char *texto);

int main (void)
{
    char key[100];
    char textplain[300];
    char cipher_text[300];
    int tamaño;

    obtener_clave(key);
    convertir_minusculas(key);
    obtener_texto(textplain);
    tamaño = strlen(key);
    cifrado_vigenere(textplain, key, cipher_text, tamaño);
    printf("Ciphetext: %s\n", cipher_text);
}

void cifrado_vigenere(char *texto, char *clave, char *cifrado, int tamaño_clave)
{
    int valor_letra_texto;
    int valor_letra_clave;
    int contador = 0;
    char *recorrer_letras = clave; 
    char *volver_inicio = clave;
    int i;
    for (i = 0; texto[i] != '\0'; i++)
    {
        if (isalpha(texto[i]))
        {
            for (int j = i; j <= i; j++)
            {
                if (*recorrer_letras == '\0')
                {   
                    recorrer_letras = volver_inicio;
                }
                valor_letra_clave = *recorrer_letras - 'a';

                if (islower(texto[i]))
                {
                    valor_letra_texto = texto[i] - 'a';
                    cifrado[i] = letra_cifrada(valor_letra_texto, valor_letra_clave);
                }
                else
                {
                    valor_letra_texto = texto[i] - 'A';
                    cifrado[i] = toupper(letra_cifrada(valor_letra_texto, valor_letra_clave));
                }
                recorrer_letras ++;
            }
        }
        else
        {
            cifrado[i] = texto[i];
        }
    }
    cifrado[i] = '\0';
}

char letra_cifrada(int letra , int llave)
{
    char letter_valid[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 
    'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

    int cifrado = (letra + llave) % 26;
    for (int i = 0; letter_valid[i] != '\0'; i++)
    {
        if (cifrado == i)
        {
            return letter_valid[i];
        }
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

void obtener_texto(char *texto)
{
    do
    {
        printf("Textplain: ");
        fgets(texto, 300, stdin);
        texto[strcspn(texto, "\n")] = 0;
    } while (strlen(texto) == 0);
}

void obtener_clave(char *texto)
{
    do 
    {
        printf("Enter a key (it must only contain letters): ");
        fgets(texto, 100, stdin); 
        texto[strcspn(texto, "\n")] = 0; 
    }while ((strlen(texto) == 0) || (!es_la_clave_valida(texto)));
}

bool es_la_clave_valida(char *texto)
{
    for (int i = 0; texto[i] != '\0'; i++)
    {
        if (!isalpha(texto[i]))
        {
            return false;
        }
    }
    return true;
}
