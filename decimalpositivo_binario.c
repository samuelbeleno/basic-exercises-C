#include <stdio.h>

/*Programa que pasa un número entero positivo a su 
contraparte decimal*/

int main (void)
{
    int lista_residuos[32];
    int numero_binario[32];
    int numero, division, residuo;

    printf("Ingresa un número entero positivo: ");
    scanf("%i", &numero);

    while (numero < 0)
    {
        printf("Ingresa un número positivo: ");
        scanf("%i", &numero);
    }

    int contador_elementos_array = 0;

    while (1)
    {
        if (division != 1)
        {
            residuo = numero % 2;
            division = numero / 2;

            numero = division;

            lista_residuos[contador_elementos_array] = residuo;
            contador_elementos_array++;

            if (division == 1)
            {
                lista_residuos[contador_elementos_array] = division;
                contador_elementos_array ++;
                break;
            }
            
        }    
    }  

    //Mostrar elementos de la lista.
    for (int i = contador_elementos_array; i > 0 ; --i)
    {
        printf("%i", lista_residuos[--contador_elementos_array]);   
    }
    printf("\n");
}