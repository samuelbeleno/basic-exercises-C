#include <stdio.h>

/*Tienda que solo recibe moneda estadounidense.
El ejercicio consta de que se le tendrá que dar un cambio en monedas
al cliente, los valores de las monedas son: $25, $10, $5 y $1. Pero le 
debemos dar la menor cantidad de monedas, esto con el fin de no agotar
nuestra monedas o darle una cantidad exagerada de monedas al cliente.*/

//Prototipos

int calculate_quarter(int centavo);
int calculate_nickel(int centavo);
int calculate_dime(int centavo);
int calculate_penny(int centavo);

int main (void)
{   
    int centavo;
    do
    {
        printf("cambio a pagar: ");
        scanf("%i", &centavo);
    }
    while (centavo < 0);
    {
        int total_quarter = calculate_quarter(centavo);
        centavo = centavo - (total_quarter * 25);

        int total_nickel = calculate_nickel(centavo);
        centavo = centavo - (total_nickel * 10);

        int total_dime = calculate_dime(centavo);
        centavo = centavo - (total_dime * 5);

        int total_penny = calculate_penny(centavo);
        centavo = centavo - (total_penny * 1);

        int total_cents = (total_quarter + total_nickel + total_dime + total_penny);
        printf("Cantidad de centavos a dar: %i\n", total_cents);
    }
    
}

int calculate_quarter(int centavo)
{
    int quarter = 0;

    while (centavo >= 25)
    {
        quarter ++;
        centavo -= 25;
    }
    return quarter;
}

int calculate_nickel(int centavo)
{
    int nickel = 0;

    while (centavo >= 10)
    {
        nickel ++;
        centavo -= 10;
    }
    return nickel;
}

int calculate_dime(int centavo)
{
    int dime = 0;

    while (centavo >= 5)
    {
        dime ++;
        centavo -= 5;
    }
    return dime;
}

int calculate_penny(int centavo)
{
    int penny = 0;

    while (centavo >= 1)
    {
        penny ++;
        centavo -= 1;
    }
    return penny;
}