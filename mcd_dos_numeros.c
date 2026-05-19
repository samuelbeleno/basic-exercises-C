#include <stdio.h>

/*Programa que al ingresar dos números enteros positivos
hallará el M.C.D (Máximo Común Divisor) de ambos números.*/

int main(void)
{

    int numero_1;
    int numero_2;
    int residuo;

    printf("Ingresa un número entero positivo: ");
    scanf("%i", &numero_1);
    printf("Ingresa otro número entero positivo: ");
    scanf("%i", &numero_2);

    if (numero_1 <= 0 || numero_2 <= 0)
    {
        printf("No se admiten números iguales o menores a cero. \n");
    }
    else
    {
        while (1)  //Bucle while True
        {
            if (numero_1 > numero_2)
            {   

                residuo = numero_1 % numero_2;
                numero_1 = numero_2;
                numero_2 = residuo;

                if (residuo == 0)
                {

                    printf("Máximo Común Divisor: %i \n", numero_1);
                    break;
                }

            }
            else if (numero_1 < numero_2){
                
                residuo = numero_2 % numero_1;
                numero_2 = numero_1;
                numero_1 = residuo;

                if (residuo ==0)
                {
                    printf("Máximo Común Divisor: %i \n", numero_2);
                    break;
                }
            }
            else    //Si número_1 es igual a número_2 se ingresa a este bloque.
            { 
                printf("Máximo Común Divisor: %i \n", numero_1); 
                break;
            }
            
        }
    }
}