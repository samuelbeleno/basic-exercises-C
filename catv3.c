#include <stdio.h>

void hola (int repetir); 

/*Versión 3 del programa cat.c pero en ves de decir
"miau" dira "hola". Además se practica los argumentos en función.*/

int main (void)
{
    int repetir;

    printf("¿Cuántas veces desea ver \"hola\" por pantalla? => " );
    scanf("%i", &repetir);

    while (repetir <= 0)
    {
        printf("El número debe ser mayor a cero. intenta de nuevo: ");
        scanf("%i", &repetir);
    }
    hola (repetir); 
    
}

//Diseñamos otra función

void hola (int repetir)
{
    int i;

    for (int i = 0; i < repetir; i++)
    {
       printf("¡Hola! \n");
    }   
}