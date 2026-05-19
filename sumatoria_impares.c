#include <stdio.h>

/*Programa que suma recursivamente una cantidad x de números impares
elegidos por el usuario. Ej: 5. = 1 + 3 + 5 + 7 + 9 => 25*/

int main (void)
{
    int numeros_a_sumar;
    int rango_numeros;
    int i;
    int suma;

    printf("¿Cuántos números impares desea sumar? => ");
    scanf("%i", &numeros_a_sumar);

    while (numeros_a_sumar < 1)
    {
        printf("Debe ingresar un número positivo y que sea mayor a cero. Intente de nuevo: ");
        scanf("%i", &numeros_a_sumar);
    }

    rango_numeros = numeros_a_sumar * 2;

    suma = 0; //contador.

    for (int i = 0; i <= rango_numeros; i++)
    {
        if (i % 2 == 1)
        {
            suma += i;
        }
        
    }
    printf("La suma de los primeros %i números impares es: %i\n",numeros_a_sumar,  suma);
}