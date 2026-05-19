/*Ejercicio que ordena una lista de números de forma ascendete o 
descendente según elección por el usuario*/

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

int obtener_numero(int option);
bool tiene_letras(char *numero);
bool hay_texto(char *numero);
void desc (int *arr, int size);
void asc (int *arr, int size);
void mostrar_lista (int *arr, int size);

int main (void)
{
    printf("Ordena tu lista de números de forma ascendende o descendente!\n");
    printf("1 - Ordenar de manera ascendente\n");
    printf("2 - Ordenar de manera descendente\n");

    int opcion = obtener_numero(opcion);
    int lista[] = {1, 9, 0, 5, 7, 25, 2, 67, 99, 4, 9, 0, 1, 7, 45};
    int size = sizeof(lista) / sizeof(lista[1]);

    if (opcion == 1)
    {
        asc(lista, size);
        mostrar_lista(lista, size);
    }
    else if (opcion == 2)
    {
        desc(lista, size);
        mostrar_lista(lista, size);
    }
    else
    {
        printf("Tu opción no se encuentra en la lista.\n");
    }
}

int obtener_numero(int option)
{
    char verificador_numero[15];
    int numero;

    printf("Tu opción: ");
    while (fgets(verificador_numero, sizeof(verificador_numero), stdin)) 
    {
        if (hay_texto(verificador_numero) && (tiene_letras(verificador_numero))) 
        {
            numero = atoi(verificador_numero);
            break;
        } 
        else
        {
            printf("¡Dato no válido! opción: ");
        }
    }
    return numero;
}

bool tiene_letras(char *numero)
{
    for (int i = 0; numero[i] != '\0'; i++)
    {
        if (!isdigit(numero[i])) 
        {
            return false;
        }
    }
    return true;
}

bool hay_texto(char *numero)
{
    numero[strcspn(numero, "\n")] = 0; 
    if (strlen(numero) == 0) 
    {
        return false;
    }
    return true;
}

void desc (int *arr, int size)
{
    int reducir = 1;
    int hay_cambio_numeros = 0;
    for (size_t i = 0; i < size; i++)
    {
        for (size_t j = 0; j < size - reducir; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                hay_cambio_numeros ++;
            }
        }
        if (hay_cambio_numeros == 0)
        {
            break;
        }
        reducir ++;
    }
}

void asc (int *arr, int size)
{
    int reducir = 1;
    int hay_cambio_numeros = 0;
    for (size_t i = 0; i < size; i++)
    {
        for (size_t j = 0; j < size - reducir; j++)
        {
            if (arr[j] > arr[j + 1]) 
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                hay_cambio_numeros ++;
            }
            
        }
        if (hay_cambio_numeros == 0)
        {
            break;
        }
        reducir ++;
    }
}

void mostrar_lista (int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}