#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/*Programa para probar como devolver un char en C mediante funciones.*/

char * calculate_salary(int salary, bool bonus);

int main (void)
{
    char * total_salary = calculate_salary(678, false);
    printf("%s\n", total_salary);
    free(total_salary);
}

char * calculate_salary(int salary, bool bonus)
{
    char * text = malloc(45);
    if (bonus == true)
    {
        int bonus = 10;
        int salary_with_bonus = (salary * bonus);

        sprintf(text, "$ %d", salary_with_bonus);
        return text;
    }
    else
    {
        sprintf(text, "$ %d", salary);
        return text;
    }   
}