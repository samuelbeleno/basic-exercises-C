#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#include <stdlib.h>

/*Programa que imprimirá los números primos por un
rango definido por el usuario. Por ejemplo, si es 100
se muestran los números primos que existen entre 1 a 100.*/

int raiz_numero(int numero);
bool es_primo(int numero);

int main (void)
{
    int numeros_primos_a_contar;
    int *lista_numeros_primos; //puntero

    printf("Escribe un número, y se mostrará los números primos en ese rango: ");
    scanf("%i", &numeros_primos_a_contar);

    lista_numeros_primos = (int *)malloc(numeros_primos_a_contar * sizeof(int)); //Reserva N bytes de memoria y es un puntero int

    int numero_primo = 0;

    if (lista_numeros_primos == NULL)
    {
        printf("No se pudo reservar el espacio de memoria.");
        exit(1);
    }

    for (int i = 1; i <= numeros_primos_a_contar; i++)
    {
        if (es_primo(i) == true && i != 1)
        {
            lista_numeros_primos[numero_primo] = i;
            numero_primo ++;
        }   
    }
    
    for (int i = 0; i < numero_primo; i++)
    {
        printf("%i ", lista_numeros_primos[i]);
    }
    printf("\n");

    free(lista_numeros_primos); //liberar memoria.

    return 0;  
}

int raiz_numero(int numero)
{
    int raiz;
    raiz = sqrt(numero);

    return raiz;
}

bool es_primo(int numero)
{
    int limite = raiz_numero(numero);
    bool primo = true;

    for (int i = 2; i <= limite; i++)
    {
        int numero_primo = numero % i;

        if (numero_primo == 0)
        {
            primo = false;
            break;
        }
    } 
    return primo;   
}