#include <stdio.h>

void hola (void); //Prototipo de función, para que C sepa que exite esta función.

/*Versión 2 del programa cat.c pero en ves de decir
"miau" dira "hola".*/

int main (void)
{
    int repetir;
    int i;

    printf("¿Cuántas veces desea ver \"hola\" por pantalla? => " );
    scanf("%i", &repetir);

    for (int i = 0; i < repetir; i++)
    {
        hola();
    }
    
}

//Diseñamos otra función

void hola (void)
{
    printf("¡Hola! \n");
}