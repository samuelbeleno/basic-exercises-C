#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*Programa en el cual se implementa el algoritmo merge sort.
Un algoritmo de ordenamiento tipo recursivo.*/

void merge_sort(int *array, int size);
void merge(int *array_der, int size_der, int *array_iz, int size_iz, int *array_original);
void fill_array(int *array, int size);

int main (void)
{
    int lista[500000];
    int tamaño = (sizeof(lista) / sizeof(lista[0]));

    fill_array(lista, tamaño);
    merge_sort(lista, tamaño);

}

void fill_array(int *array, int size)
{
    for (int i = 0; i < size; i++)
    {
        array[i] = (rand() % size + 1);
    }
}

void merge_sort(int *array, int size)
{
    if (size <= 1)  //caso base.
    {
        return;
    }
    
    int medio = size / 2;
    int lista_derecha[medio];
    int lista_izquierda[size - medio];

    int tamaño_lista_derecha = (sizeof(lista_derecha) / sizeof(lista_derecha[0]));
    int tamaño_lista_izquierda = (sizeof(lista_izquierda) / sizeof(lista_izquierda[0]));

    int ld = 0;  //contador lista derecha.
    int li = 0;  //contador lista izquierda.

    for (int i = 0; i < size; i++)
    {
        if (i < medio)
        {
            lista_derecha[ld] = array[i];
            ld ++;
        }
        else
        {
            lista_izquierda[li] = array[i];
            li ++;
        }
    }

    merge_sort(lista_derecha, tamaño_lista_derecha);
    merge_sort(lista_izquierda, tamaño_lista_izquierda);

    merge(lista_derecha, tamaño_lista_derecha, lista_izquierda, tamaño_lista_izquierda, array);
}

void merge(int *array_der, int size_der, int *array_iz, int size_iz, int *array_original)
{
    int i = 0;  //Para recorrer la lista de la derecha.
    int j = 0;  //Recorrer lista de la izquierda.
    int k = 0;  //Recorrre lista original (La que ordenaremos de menor a mayor).

    while (i < size_der && j < size_iz)  //Para asegurar que ambas listas tienen elementos
    {
        if (array_der[i] < array_iz[j])
        {
            //array_original[k++] = array_der[i ++]
            array_original[k] = array_der[i];
            k ++;
            i ++;
        }
        else
        {
            array_original[k] = array_iz[j];
            k ++;
            j ++;
        }
    }

    //Normalmente una de las dos listas quedará con un elemento...
    while (i < size_der)
    {
        array_original[k] = array_der[i];
        k ++;
        i ++;
    }
    while (j < size_iz)
    {
        array_original[k] = array_iz[j];
        k ++;
        j ++;
    }
}