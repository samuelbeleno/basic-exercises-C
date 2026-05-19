#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

/*Un programa que genera un número aleatorio del 1 al 100 el cual
el usuario tendrá que adivinarlo. El usuario tiene una pequeña ayuda, ya 
que el programa le dira si el número que introdujo es menor o mayor al
número a adivinar. Solo tiene 10 intentos y en caso de adivinar se le dirá
cuantos intentos le tomó.*/

int main (void)
{
    srand(time(NULL));

    int intentos = 1;
    int numero_aleatorio = rand() % 100 + 1;

    while (true)
    {   
        char numero[100];
        int numero_elegido;

        printf("Ingresa un número: ");

        while (fgets(numero, sizeof(numero), stdin))
        {
            // Se intenta leer un entero...
            if (sscanf(numero, "%d", &numero_elegido) == 1) 
            {
                break; // Si es un entero, el bucle se rompe.
            }       
            else 
            {
                printf("Carácter no identificado. Intenta de nuevo: "); // Si no es un entero, pregunta de nuevo.
            }
        }

        if (intentos == 10)
        {
            printf("Se acabaron los intentos. Número a adivinar: %i\n", numero_aleatorio);
            break;
        }
        else if (numero_elegido > numero_aleatorio )
        {
            printf("El número que ingresaste es mayor al número a adivinar. ");
        }
        else if (numero_elegido < numero_aleatorio )
        {
            printf("El número que ingresaste es menor al número a adivinar. ");
        }
        else if (numero_elegido == numero_aleatorio)
        {
            printf("Has adivinado el número. te tomo %i intentos.\n", intentos);
            break;
        }
        intentos++;
    }
}