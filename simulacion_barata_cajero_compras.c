#include <stdio.h>

/*Programa que registra el precio de n cantidad de productos comprados
por el usuario. Al final le pregunta al usuario con cuánto dinero va a pagar
y le mostrará su respectivo cambio.*/

int main (void)
{
    int cantidad_productos, cuenta_total, cambio, dinero, valor_producto;

    printf("¿Cuántos productos va a comprar? => ");
    scanf("%i", &cantidad_productos);

    if (cantidad_productos == 0)
    {
        printf("Usted no va a comprar nada. ¡Feliz día!\n");   
    }
    else
    {
        while (cantidad_productos < 0)
        {
            printf("Debe ingresar un número positivo: ");
            scanf("%i", &cantidad_productos);
        }
        cuenta_total = 0; //contador que hara la suma total de los productos.

        for (int i = 0; i < cantidad_productos; i++)
        {
            printf("Valor producto %i: ", i);
            scanf("%i", &valor_producto);
            cuenta_total = cuenta_total + valor_producto;
        }

        printf("Cuenta a pagar: %i\n",cuenta_total);
        printf("¿Con cuánto dinero vas a pagar? => ");
        scanf("%i", &dinero);

        if (dinero < cuenta_total)
        {
            printf("Saldo insuficiente. Compra cancelada.\n");
        }
        else if (dinero == cuenta_total)
        {
            cambio = dinero - cuenta_total;
            printf("Gracias por su compra. \n");
            printf("Su cambio es de: %i\n", cambio);
        }
        else
        {
            cambio = dinero - cuenta_total;
            printf("Gracias por su compra. \n");
            printf("Su cambio es de: %i\n", cambio);
        }
    }   
}