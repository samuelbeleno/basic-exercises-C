#include <stdio.h>

/*Este programa tiene como objetivo calcular la secuencia de 
collatz mediante la recursión.
Este algoritmo solo aplica para números enteros positivos, y el
algoritmo nos dice que al tomar cualquier número entero positivo
y aplicamos repetidamente las siguientes operaciones:  Para números pares dividimos entre 2 (n / 2)
y para números impares multiplicamos por tres y sumamos 1 (3 * n + 1), la secuencia 
siempre finalizará en 1.*/

int get_int_positive(char* text, int tamaño);
int secuencia_collatz (int numero);

int main (void)
{
    char texto_numero[20];
    printf("Ingresa el número para calcular la secuencia collatz: ");
    int numero = get_int_positive(texto_numero, 20);
    printf ("%d\n",secuencia_collatz(numero));

}

int get_int_positive(char* text, int tamaño)
{
    int resultado;
    while (fgets(text, tamaño, stdin))
    {
        if (sscanf(text, "%d", &resultado) == 1 && resultado > 0)
        {
            return resultado;
        }       
        else 
        {
            printf("El número debe ser mayor a cero: "); 
        }
    }
}

int secuencia_collatz (int numero)
{
    if (numero <= 1)
    {
        return 1;
    }
    else if (numero % 2 == 0)
    {
        printf("%d ", numero);
        return secuencia_collatz(numero / 2);
    }
    else
    {
        printf("%d ", numero);
        return secuencia_collatz(3 * numero + 1);
    }
}
