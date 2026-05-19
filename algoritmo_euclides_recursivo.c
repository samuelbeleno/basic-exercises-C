#include <stdio.h>

/*En este programa se aplica el algoritmo de euclides de manera recursiva.
Este algoritmo es eficiente para encontrar el MCD de dos números, en cual
se halla el residuo de a y b, y después de divide b entre el residuo. Así
sucesivamente hasta que b sea igual a cero.*/

int get_int_positive(char* text, int tamaño);
int algoritmo_euclides (int a, int b);

int main (void)
{
    char numero_1[10];
    printf("Número a: ");
    int numero_a = get_int_positive(numero_1, 10);
    char numero_2[10];
    printf("Número b: ");
    int numero_b = get_int_positive(numero_2, 10);

    if (numero_b > numero_a)
    {
        int temporal = numero_a;
        numero_a = numero_b;
        numero_b = temporal;
    }
    printf("MCD de %d y %d: %d\n", numero_a, numero_b, algoritmo_euclides(numero_a, numero_b));
}

int get_int_positive(char* text, int tamaño)
{
    int resultado;
    while (fgets(text, tamaño, stdin))
    {
        if (sscanf(text, "%d", &resultado) == 1 && resultado > 0)
        {
            return resultado;
        }       
        else 
        {
            printf("El número debe ser mayor a cero: "); 
        }
    }
}

int algoritmo_euclides(int a, int b)
{
    if (b == 0)
        return a;
    else
        return algoritmo_euclides(b, a % b);
}