#include <stdio.h>

/*Programa que imprime un triángulo rectángulo de Pascal
según una altura dada por el usuario. Las operaciones que
se verán no van a ser las más optimas.*/

long long factorial (int numero);

int main (void)
{
    int total_filas;

    printf("¿Cuántas filas desea ver en el triángulo de pascal? => ");
    scanf("%d", &total_filas);

    for (int i = 0; i < total_filas; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            long long numero_pascal = (factorial(i)/((factorial(j)) * (factorial(i - j))));
            printf("%lli ", numero_pascal);
        } 
        printf("\n");
    } 
}

long long factorial (int numero)
{
    if (numero == 0 || numero == 1)
    {
        return 1;
    }
    else
    {
        long long factorial = 1;
        for (int i = 1; i <= numero; i++)
        {
            factorial *= i;
        }
        return factorial;
    }   
}