#include <stdio.h>

/*Programa que le pide al usuario un número entero positivo
y le mostrará un mensaje al usuario, informandole
si es un número de ARMSTRONG (conocido como número narcisista) o no.*/

//prototipos

int potencia(int valor, int potencia);

int main (void)
{
    int numero, residuo, cociente, resultado;
    int lista_digitos[100];
    printf("Ingresa un número entero positivo: ");
    scanf("%i", &numero);

    while (numero <= 0)
    {
        printf("Debes ingresar un número mayor a cero: ");
        scanf("%i", &numero);
    }

    int guardar_numero = numero;
    int exponente = 0;
    int digitos = 0;

    while (1)
    {
        if(cociente != 0)
        {
        residuo = numero %  10;
        cociente = numero / 10;
        numero = cociente;
        
        lista_digitos[digitos] = residuo;
        digitos ++;

        exponente ++;  
        }
        else
        {
            break;
        }
    }
    
    int suma = 0;

    for (int i = 0; i < digitos; i++)
    {
        resultado = potencia(lista_digitos[i], exponente);
        suma += resultado;
    }  

    //verificación del resultado con el número original.

    if (suma == guardar_numero)
    {
        printf("%i es un número de ARSMTRONG.\n", guardar_numero);
    }
    else
    {
        printf("%i no es un número de ARSMTRONG.\n", guardar_numero);
    }
    
}

int potencia(int valor, int exponente)
{
    int resultado = 1;

    for (int i = 0; i < exponente; i++)
    {
        resultado *= valor;
    }
    return resultado;
}