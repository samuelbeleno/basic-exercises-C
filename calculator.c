#include <stdio.h>

int potencia(int numero, int exponente)
{
    int resultado = 1;

    for (int i = 0; i < exponente; i++)
    {  
        resultado *= numero;   
    }
    return resultado;
}

int main() {
    int num1 = 4;
    int num2 = 3;
    int z;
    int valor_devuelto; // Variable para almacenar el resultado

    // 2. Llamar a la función y guardar su valor en una variable
    valor_devuelto = potencia(num1, num2);

    z = sizeof(int); //4 bytes

    // 3. Imprimir el resultado usando printf()
    printf("La suma es: %d\n", valor_devuelto); // %d para enteros
    printf("%i\n", z);

    return 0;
}