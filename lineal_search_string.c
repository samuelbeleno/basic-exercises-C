#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/*Este ejercicio es similar al programa "linear_search",
pero esta vez, en ves de tratar de encontrar un número en 
específico vamos a encontrar una cadena de texto.*/

void get_fruit(char *text, int tamaño);
bool is_a_number(char *text);
void limpieza_frase(char *texto_original, char *texto_limpio);
bool search_fruit(char *fruit);
bool compare_fruit(char *fruit, char *element_list_fruit);

int main (void)
{
    char text[30];
    char fruit[30];

    get_fruit(text, 30);
    limpieza_frase(text, fruit);

    if (search_fruit(fruit))
    {
        printf("Found fruit!\n");
    }
    else
    {
        printf("Fruit not available :(\n)");
    }
}

void get_fruit(char *text, int tamaño)
{
    do 
    {
        printf("Enter a fruit: ");
        fgets(text, tamaño, stdin); 
        text[strcspn(text, "\n")] = 0; 

    }while (strlen(text) == 0 || (is_a_number(text)));
}

bool is_a_number(char *text)
{
    for (int i = 0; text[i]; i++)
    {
        if (isdigit(text[i]))
        {
            return true;
        }
    }
    return false; 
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

bool search_fruit(char *fruit)
{
    char *fruits[] = {"apple", "banana", "orange", "grape", "limon", "pear", "peach", "plum",
    "cherry", "pineapple", "strawberry", "watermelon", "mango", "papaya", "blackberry", "blueberry",
    "kiwi", "pomegranate", "guava", "tangerine", "coconut", NULL};

    for (int i = 0; fruits[i] != NULL; i++)
    {
        if (compare_fruit(fruit, fruits[i]))
        {
            return true;
        }
    }
    return false;
}

bool compare_fruit(char *fruit, char *element_list_fruit)
{
    for (int i = 0; element_list_fruit[i] != '\0'; i++)
    {
        if (fruit[i] != element_list_fruit[i])
        {
            return false;
        }
    }
    return true;
}