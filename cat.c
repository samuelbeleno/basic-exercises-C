#include <stdio.h>

/*Programa que mostrará por pantalla
"meow" las veces que decida el usuario.*/

int main (void)
{
    int repetir;
    int i;

    printf("¿Cuántas veces desea ver \"Meow\" por pantalla? => ");
    scanf("%i", &repetir);

    for (int i = 0; i < repetir; i++)
    {
        printf("Meow\n");
    }
}