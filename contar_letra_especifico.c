#include <ctype.h>
#include <locale.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*Programa que le pide al usuario una cadena de texto. También se le 
pedirá un carácter y mediante consola, se le muestra cuantas veces aparece
ese carácter en texto ingresado.
Las letras válidas solo serán las del alfabeto español más las 
letras con tildes.*/

bool verificar_caracter (char* letra);
int contar_aparicion_letra(char* palabra, char* letra);

int main (void)
{
    setlocale(LC_ALL, "");

    char texto[300];
    char letra[15];

    do 
    {
        printf("Ingresa un texto: ");
        fgets(texto, sizeof(texto), stdin); 
        texto[strcspn(texto, "\n")] = 0; 

    }while (strlen(texto) == 0);

    do 
    {
        printf("Ingresa la letra que quieres contar: ");
        fgets(letra, sizeof(letra), stdin); 
        letra[strcspn(letra, "\n")] = 0; 

    }while (strlen(letra) == 0 || verificar_caracter(letra) == false);

    int total_aparicion_letra = contar_aparicion_letra(texto, letra);

    printf("La letra %s apareció: %i\n",letra, total_aparicion_letra);

}

bool verificar_caracter (char* letra)
{
    if (strlen(letra) != 1)
    {
        return false;
    }
    
    if (!isalpha((unsigned char)letra[0]))  // Si no es...
    {
        return false;
    } 

    return true;     
}

int contar_aparicion_letra(char* palabra, char* letra)
{
    int aparicion_letra = 0;

    for (int i = 0; palabra[i] != '\0'; i++) //Esta es otra forma de recorrer una cadena de texto sin necesidad de calcular el tamaño.
    {
        if (letra[0] == palabra[i])
        {
            aparicion_letra ++;
        } 
    }
    return aparicion_letra;  
}
