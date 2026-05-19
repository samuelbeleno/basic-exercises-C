#include <stdio.h>

/*Programa que muestra la sucesión de Fibonacci
(Aunque no todos, por ahí 93 como máximo xd).*/

int main(void){
    unsigned long long int a;
    unsigned long long int b;
    unsigned long long int siguiente_num_fib;
    int rango_sucesion;
    int i;

    printf("¿Cuántos números de la sucesión de fibonacci deseas ver? => ");
    scanf("%i", &rango_sucesion);

    //inicializamos los valores en 1
    a = 1;
    b = 1;

    for (i = 1; i <= rango_sucesion; i++){
        siguiente_num_fib = a + b;
        a = b;
        b = siguiente_num_fib;
        printf("%llu \n",a, siguiente_num_fib); //llu => long long unsigned...
    }

}