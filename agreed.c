#include <stdio.h>

/*Programa que simula el funcionamiento de:
¿Acepta los términos y condiciones? ¿y or n?*/

int main (void){

    char decision[1];

    printf("¿Estás deacuerdo con los términos y condiciones? (y or n): ");
    scanf("%c", &decision);

    if (*decision == 'y' || *decision == 'Y')
    {
        printf("Gracias por estar deacuerdo con nuestros términos :)\n");
    }
    else if (*decision == 'n' || *decision == 'N')
    {
        printf("Lastimosamente no puede acceder a nuestros servicios :(\n)");
    }
    else
    {
        printf("Caraćter no reconocido. Intenta de nuevo.\n");
    }
    
}