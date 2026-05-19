#include <stdio.h>
#include <string.h>

/*Programa básico que tiene como objetivo aplicar el algoritmo
de ordenamiento bubble sort (ordenamiento burbuja).*/

int main (void)
{
    int array[] = {78, 12, 45, 3, 91, 56, 23, 89, 10, 67, 34, 55, 99, 1, 42, 88, 15, 60, 29, 71, 4, 
    38, 95, 17, 81, 47, 63, 20, 85, 30, 92, 5, 49, 74, 11, 66, 33, 90, 22, 58, 14,
    76, 40, 97, 2, 64, 36, 83, 19, 52, 69, 8, 44, 94, 26, 73, 51, 16, 87, 32, 61, 98, 7, 43, 80, 25, 
    59, 13, 68, 35, 93, 21, 57, 18, 77, 41, 96, 6, 62, 37, 84, 28, 54, 72, 100, 48, 65, 31, 86, 
    24, 50, 70, 9, 46, 82, 27, 53, 75, 39, 91};

    size_t tamaño = sizeof(array) / sizeof(array[0]);
    int reducir = 1;
    for (int i = 0; i < tamaño; i++)
    {
        int hay_cambio_numeros = 0;
        for (int j = 0; j < tamaño - reducir; j++)
        {
            if (array[j] > array[j + 1])
            {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
                hay_cambio_numeros ++;
            }
        }
        if (hay_cambio_numeros == 0) //Si no hubo cambios de números en el segundo bucle, terminamos.
        {
            break;
        }
        reducir ++;
    }

    for (int i = 0; i < tamaño; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}