#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

/*Programa para aplicar el algoritmo de ordenamiento selection sort.*/

void fill_array(int *array, int size);
void selection_sort (int *array, int size);
void results_array (int *array, int size);

int main (void)
{
    int numbers[200000];
    int size = sizeof(numbers)/sizeof(numbers[0]);
    fill_array(numbers, size);
    selection_sort(numbers, size);
    
}
void fill_array(int *array, int size)
{
    for (int i = 0; i < size; i++)
    {
        array[i] = (rand() % size + 1);
    }
}

void selection_sort (int *array, int size)
{
    bool swap = false;

    for (int i = 0; i < size; i++)
    {
        int position = i;
        int min = array[i];
        for (int j = i + 1; j < size; j++)
        {
            if (min > array[j])
            {
                min = array[j];
                swap = true;
                if (swap)
                {
                    position = j;
                }
            }
            else
            {
                swap = false;
            }
        }
        int temp = array[i];
        array[i] = array[position];
        array[position] = temp;
    }
}

void results_array (int *array, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}

