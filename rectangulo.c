#include <stdio.h>

/*Programa que mostrara un cubo o rectángulo
según las medidas dadas por el usuario.*/

int main (void)
{
    int i; int j;
    int ancho; int largo;

    printf("Ingresa el valor del ancho de la figura en valores enteros positivos: ");
    scanf("%d", &ancho);
    printf("Ingresa el valor del largo de la figura en valores enteros positivos: ");
    scanf("%d", &largo);

    if (ancho <= 0 || largo <= 0)
    {
        printf("Los valores del ancho y largo deben ser mayores a cero.\n");
    }

    for (int i = 0; i < largo; i++) //Este for se encarga de cambiar de fila.
    {
        for (int j = 0; j < ancho; j++) //Este for se encarga de llenar la fila.
        {
            printf("#");
        }
        printf("\n");
    }
}