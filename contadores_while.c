#include <stdio.h>

/*Programa que le permitirá al usuario ingresar n cantidad de números
y realizará lo siguiente: Si el número es mayor a cero, se sumarán, si es 
menor a cero, los números se multiplican y si es igual a cero se contarán 
cuantos ceros se ingresaron.*/

int main (void)
{
    int numero_rango, numero;

    printf("¿Cuántos números quiere ingresar? => ");
    scanf("%i", &numero_rango);

    while (numero_rango < 0)
    {
        printf("Debes ingresar un número mayor a cero: ");
        scanf("%i", &numero_rango);
    }

    int i = 1;
    int contador_cero = 0;
    int sumar_numeros_positivos = 0;
    int multiplicar_numeros_negativos = 1;

    while (i <= numero_rango)
    {
        printf("Ingresa el número %i: ",i);
        scanf("%i", &numero);

        if (numero > 0)
        {
            sumar_numeros_positivos = sumar_numeros_positivos + numero;
        }
        else if (numero < 0)
        {
            multiplicar_numeros_negativos *= numero;
        }
        else
        {
            contador_cero ++;
        }
        
        i++;
    }   
    printf("Suma total: %i\n", sumar_numeros_positivos);
    printf("Multiplicación de números negativos: %i\n", multiplicar_numeros_negativos);
    printf("Ceros ingresados: %i\n", contador_cero);
}