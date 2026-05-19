#include <stdio.h>

/*Implementación del algoritmo de hallar el
factorial de un número mediante la recursividad.*/
int factorial (int number);
int main (void)
{
    int num = 6;
    printf("%d\n", factorial(num));
}

int factorial (int number)
{
    if (number == 1)
    {
        return 1;
    }
    else
    {
        return number * factorial(number - 1);
    }
}