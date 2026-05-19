#include <stdio.h>

/*Tienda que solo recibe moneda estadounidense.
El ejercicio consta de que se le tendrá que dar un cambio en monedas
al cliente, los valores de las monedas son: $25, $10, $5 y $1. Pero le 
debemos dar la menor cantidad de monedas, esto con el fin de no agotar
nuestra monedas o darle una cantidad exagerada de monedas al cliente.
Esta es la versión más optimizada.*/

int calculate_total_cents(int *cents);

int main (void)
{
    int cent;

    printf("Cambio a pagar: ");
    scanf("%i", &cent);

    while (cent < 0)
    {
        printf("El cambio a pagar debe ser un número positivo: ");
        scanf("%i", &cent);
    }

    printf("Monedas a devolver: %i\n", calculate_total_cents(&cent) );
}

int calculate_total_cents(int *cents)
{
    int total_cents;
    const int quarter = 25;
    const int dime = 10;
    const int nickel = 5;
    const int penny = 1;
    int cents_to_return = 0;

    while (*cents > 0)
    {
        if (*cents >= 25)
        {
            total_cents = *cents / quarter;
            *cents = *cents - (total_cents * quarter); 
            cents_to_return += total_cents;
        }
        else if (*cents >= 10)
        {
            total_cents = *cents / dime;
            *cents = *cents - (total_cents * dime);  
            cents_to_return += total_cents;
        }
        else if (*cents >= 5)
        {
            total_cents = *cents / nickel;
            *cents = *cents - (total_cents * nickel);  
            cents_to_return += total_cents;   
        }
        else
        {
            total_cents = *cents / penny;
            *cents = *cents - (total_cents * penny);
            cents_to_return += total_cents;
        }   
    }
    return cents_to_return;
}