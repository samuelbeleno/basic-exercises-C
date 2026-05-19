#include <stdio.h>

/*Programa que pide dos números al usuario y 
los compara para decir cual es mayor, menor o si son iguales.*/

int main(void){

    float a;
    float b;

    printf("Ingresa un número: ");
    scanf("%f", &a);
    printf("Ingresa otro número: ");
    scanf("%f", &b);

    if (a > b){

        printf("%f es mayor que %f \n",a,b);

    }else if (a < b){

       printf("%f es menor que %f\n", a,b); 

    }else{
        
        printf("Ambos números son iguales. \n");
    }
    
}