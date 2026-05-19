#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*Programa que hallará el número mayor de un array
de 20 números.*/

int main (void)
{
    srand(time(NULL)); //Genera números random a partir de la hora del sistema.

    int vector[20];

    for (int i = 0; i < 20; i++)
    {
        vector[i] = rand() % 569 + 1;
    }

    int posicion = 0;

    for (int i = 0; i < 20; i++) //Este bucle cambia el valor del array.
    {
        int fue_menor = 0;  //Reinicia el contador después de cada iteración.
        
        int numero = vector[i]; //Numero a comparar con los otros.
        posicion ++; 

        for (int j = 0; j < 20; j++)  //Este bucle hace las comparaciones.
        {
            if (numero < vector[j])
            {
                fue_menor ++;
            }  
        }  
        if (fue_menor == 0)
        {
            printf("El número mayor de la lista es: %i en la posición %i.", numero, posicion);
            break;
        } 
    }  
    printf("\n");
}

