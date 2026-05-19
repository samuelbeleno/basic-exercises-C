#include <stdio.h>

/*Programa que implementa el algoritmo ordenamiento por selección
accidental, debido a que pensé que estaba implementado el algoritmo de ordenamiento por selección*/

int main (void)
{
    int matriz[] = {10, 5, 1, 11, 2};
    for (int i = 0; i < 5; i++)
    {
        for (int j = i + 1; j < 5; j++)
        {
            if (matriz[i] > matriz[j])
            {
                int menor_valor = matriz[j];
                matriz[j] = matriz[i];
                matriz[i] = menor_valor;
            }
        }
    }
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", matriz[i]);
    }
    
}
