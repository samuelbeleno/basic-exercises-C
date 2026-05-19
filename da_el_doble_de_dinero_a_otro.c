#include <stdio.h>
#include <stdbool.h>


/*Un programa que le pregunta al usuario si quiere
quedarse con el dinero actual o quiero donarseló a otro pero al
doble.*/

int main (void)
{
    int suma_de_dinero = 1;
    char respuesta[3];

    while (true)
    {
        printf("¿Quieres duplicar el dinero a la otra persona? => ");
        fgets(respuesta, 3, stdin);

        if (*respuesta == 's' || *respuesta == 'S')
        {
            suma_de_dinero = suma_de_dinero * 2;
        }
        else
        {
            break;
        }   
    }
    printf("Dinero que obtuviste: $%i \n", suma_de_dinero);
    
}