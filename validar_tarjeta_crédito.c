#include <stdio.h>
#include <stdbool.h>

/*Programa que comprueba si un número
de tarjeta de crédito está bien escrito, se 
resolverá mediante el algoritmo de Luhn. Este algoritmo
no comprueba si el número de tarjeta existe.*/

int validador_tarjeta_mastercard_americanexpress (long numero_tarjeta, int digitos_tarjeta);

int main (void)
{
    long  numero, residuo, division;
    int suma_contador;

    printf("Ingresa tú número de tarjeta de crédito: ");
    scanf("%li", &numero);

    long respaldo_numero = numero;

    int enumerar_digitos = 0;
    int contador_digitos_posicion_par = 0;
    int contador_digitos_posicion_impar = 0;

    while (true)
    {
        residuo = numero % 10;

        if (enumerar_digitos % 2 == 0)
        {
            contador_digitos_posicion_par += residuo;
        }
        else
        {
            long digito_por_dos = residuo * 2;

            if (digito_por_dos > 9)
            {
                while (true)
                {
                    long sub_residuo = digito_por_dos % 10;
                    long sub_division = digito_por_dos / 10;
                    digito_por_dos = sub_division;

                    contador_digitos_posicion_impar += sub_residuo;

                    if (sub_division == 0)
                    {
                        break;
                    }  
                }   
            }
            else
            {
                contador_digitos_posicion_impar += digito_por_dos;
            }   
        }
        division = numero / 10;
        numero = division;

        enumerar_digitos ++;

        if (division == 0)
        {
            break;
        }     
    }

    suma_contador = contador_digitos_posicion_impar + contador_digitos_posicion_par;

    int dos_digitos = validador_tarjeta_mastercard_americanexpress(respaldo_numero, enumerar_digitos);

    if (residuo == 4 && enumerar_digitos == 16 && suma_contador % 10 == 0 || enumerar_digitos == 13 && residuo == 4 && suma_contador % 10 == 0)
    {
        printf("VISA\n");
    }
    else if (dos_digitos >= 51 || dos_digitos <= 55 && enumerar_digitos == 16 && suma_contador % 10 == 0)
    {
        printf("Master Card\n");
    }
    else if (dos_digitos == 34 && enumerar_digitos == 15 && suma_contador % 10 == 0 || dos_digitos == 37 && enumerar_digitos == 15 && suma_contador % 10 == 0)
    {
        printf("AMEX\n");
    }
    else
    {
        printf("INVALID\n");
    }   
}

int validador_tarjeta_mastercard_americanexpress (long numero_tarjeta, int digitos_tarjeta)
{
    int reductor_digitos = digitos_tarjeta - 2;

    for (int i = 0; i < reductor_digitos; i++)
    {
        long residuo = numero_tarjeta % 10;
        long division = numero_tarjeta / 10;

        numero_tarjeta = division;
    }
    return numero_tarjeta;   
}