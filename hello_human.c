#include <stdio.h>

/*Programa que dice hola al usuario
con el nombre que él ingrese.*/

int main(void){

    char name[30];

    printf("¿Cuál es tu nombre? ");
    scanf("%s",&name);
    printf("Hello, %s.\n",name);
    return 0;
}