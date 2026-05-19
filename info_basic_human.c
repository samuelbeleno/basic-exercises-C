#include <stdio.h>

/*Programa que muestra nombre, apellido, edad
y dice si el usuario es menor o mayor de edad. */

int main(void){

    short int age;
    char name_and_last_name[30];
    char surname[30];

    printf("Ingresa tus nombres: ");
    fgets(name_and_last_name, 30, stdin);
    printf("Ingresa tus apellidos: ");
    fgets(surname, 30, stdin);
    printf("Ingresa tu edad: ");
    scanf("%i", &age);
    printf("Nombres: %s", name_and_last_name);
    printf("Apellidos: %s", surname);
    printf("Edad: %i \n" , age);

    if (age >= 18){
        printf("Eres mayor de edad. \n");
    }else{
        printf("Eres menor de edad. \n");
    }
}