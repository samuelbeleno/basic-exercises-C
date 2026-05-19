#include <stdio.h>

/*Programa que solicita al usuario el número de filas y columnas de
una matriz, para después llenarla. Por último el programa mostrará tanto
la matriz original como su transpuesta.*/

int main (void)
{
    int filas; int columnas;
    int i; int j;
    int matriz[100][100];

    printf("¿Cuańtas filas va a tener su matriz? => ");
    scanf("%d", &filas);
    printf("¿Cuántas columnas va a tener su matriz? => ");
    scanf("%d", &columnas);

    while (filas < 1)
    {
        printf("El valor de las filas de su matriz debe ser mayor a 0. Intenta de nuevo: ");
        scanf("%d", &filas);
    }
    
    while (columnas < 1)
    {
        printf("El valor de las columnas de su matriz debe ser mayor a 0. Intenta de nuevo: ");
        scanf("%d", &columnas); 
    }
    
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
        {
            printf("fila %i - columna %i: " ,i, j);
            scanf("%d", &matriz[i][j]);
        }  
    }

    //Imprime la matriz
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
        {
            printf("%d ", matriz[i][j], i + 1, j + 1);
        }
        printf("\n");
    }

    //Imprime la matriz transpuesta
    for (int j = 0; j < columnas; j++)
    {
        for (int i = 0; i < filas; i++)
        {
            printf("%d ", matriz[i][j], i + 1, j + 1);
        }
        printf("\n");
    }
  
}