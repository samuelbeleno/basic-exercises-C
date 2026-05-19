#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*En este programa se va a realizar un ejemplo sencillo del método
de búsqueda: Lineal Search (Búsqueda líneal). Para esto vamos
a generar 50 números aleatorios y buscar uno en concreto.
Este es una de las búsquedas mas ineficientes, ya que si el número
a buscar es grande, demora mucho tiempo y en el caso que sea una lista con
números aleatorios, hay una pequeña probabilidad que no este el número lo que
se traduce a tiempo perdido.*/

void llenar_vector (int lista[]);

int main (void)
{
    int lista_numeros[50];

    llenar_vector(lista_numeros);

    //Por ejemplo, nosotros queremos encontrar el número 30.
    int numero_a_buscar = 35;
    int intentos = 0;
    for (int i = 0; i < 50; i++)
    {
        if (lista_numeros[i] == numero_a_buscar)
        {
            printf("Se encontró el número.\n");
            break;
        }
        intentos ++;
    } 

    if (intentos == 50)
    {
        printf("El número no se encontró en la lista.\n");
    }
    else
    {
        printf("Número de intentos: %i\n", intentos);
    }   
}

void llenar_vector (int lista[])
{
    srand(time(NULL));

    for (int i = 0; i < 50; i++)
    {
        lista[i] = rand() % 50 + 1;
    } 
}