#include <stdio.h>

/*Programa que calcula que años son biciestos.
Se calcula a partir del año 2000 hasta el 2100.*/

int main (void)
{
    for (int año = 2000; año <= 2100; año++)
    {
        if (año % 4 == 0 && año % 100 != 0)
        {
            printf("%i ", año);
        }
        else if (año % 100 == 0 && año % 400 == 0)
        {
            printf("%i ", año);
        }   
    }  
    return 0;
}