#include <stdio.h>

/*Programa que calcula el promedio
de x cantidad de notas.*/

double calcular_promedio (int notas_a_promediar);

int main (void)
{
    int cantidad_notas;

    printf("¿Cuántas notas desea ingresar? => ");
    scanf("%i", &cantidad_notas);

    while (cantidad_notas < 0)
    {
        printf("Debes ingresar un número mayor a cero.");
        scanf("%i", &cantidad_notas);
    }

    printf("Su promedio es: %.2lf\n", calcular_promedio(cantidad_notas));  
}

double calcular_promedio (int notas_a_promediar)
{
    double suma_notas = 0;
    double valor_nota;
    for (int i = 0; i < notas_a_promediar; i++)
    {
        printf("Valor notas %i: ", i);
        scanf("%lf", &valor_nota);
        while (valor_nota < 0)
        {
            printf("NO se permiten valores menores a cero. Nota %i: ", i);
            scanf("%lf", &valor_nota);
        }
        suma_notas += valor_nota;
    }
    return (suma_notas / notas_a_promediar);   
}

