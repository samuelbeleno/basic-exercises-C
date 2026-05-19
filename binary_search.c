#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/*Programa el cual va a implementar el algoritmo de búsqueda: Búsqueda
binaria, el cual va "dividiendo" la lista a la mitad hasta encontrar su
objetivo, obviamente si es que es ese objetivo esta en el rango de la lista.*/

bool binary_search (int *array, int size, int element_to_search, int min);

int main (void)
{
    int lista[] = {3, 9, 12, 17, 19, 25, 23, 50, 55};
    int tamaño = (sizeof(lista) / sizeof(lista[0]));
    int min = 0;
    int elemento_buscar = 3;

    if (binary_search(lista, tamaño, elemento_buscar, min))
    {
        printf("Elemento encontrado.\n");
    }
    else
    {
        printf("Elemento no encontrado.\n");
    }
}

bool binary_search (int *array, int size, int element_to_search, int min)
{
    int max = size;
    min = min;
    int medio = (min + max) / 2;
    
    //Casos bases.
    if (element_to_search == array[medio]) //Se encontro el elemento, salimos de la función.
    {
        return true;
    }
    if ((max == 0) && (min == 0)) //No hay nada que buscar.
    {
        return false;
    }

    if (element_to_search > array[medio])
    {
        return binary_search(array, size, element_to_search, medio + 1);
    }
    else
    {
        return binary_search(array, medio - 1, element_to_search, min);
    }
}