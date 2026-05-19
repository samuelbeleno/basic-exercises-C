#include <stdio.h>
#include <stdbool.h>

/*Programa que comprueba si un número
de tarjeta de crédito está bien escrito, se 
resolverá mediante el algoritmo de Luhn. Este algoritmo
no comprueba si el número de tarjeta existe.
Esta es la versión mejorada y más legible.*/

enum tarjeta
{
    VISA,
    MASTERCARD,
    AMEX,
    INVALID,
};

//prototipos funciones
int digitos (long numero_tarjeta);
bool validar_algoritmo_luhn (long numero_tarjeta);
int obtener_primeros_digitos_tarjeta (long numero_tarjeta, int digitos_a_obtener, int cantidad_digitos_tarjeta);
enum tarjeta tipo_tarjeta (long numero_tarjeta);

int main (void)
{
    long numero_tarjeta;

    printf("Ingresa tu número de tarjeta de crédito: ");
    scanf("%li", &numero_tarjeta);

    if (validar_algoritmo_luhn(numero_tarjeta) == false)
    {
        printf("El número digitado no corresponde al de una tarjeta de banco.\n");
    }
    else
    {
        enum tarjeta tipo = tipo_tarjeta(numero_tarjeta);

        switch (tipo)
        {
        case VISA:
            printf("VISA\n");
            break;
        case MASTERCARD:
            printf("Master Card\n");
            break;
        case AMEX:
            printf("American Express\n");
            break;
        default:
            printf("INVALID\n");
            break;
        }
    }
}

int digitos (long numero_tarjeta)
{
    int digitos_totales = 0;

    while (true)
    {
        long residuo = numero_tarjeta % 10;
        long division = numero_tarjeta / 10;
        numero_tarjeta = division;

        digitos_totales ++;

        if (division == 0)
        {
            break;
        }   
    }
    return digitos_totales;   
}

bool validar_algoritmo_luhn (long numero_tarjeta)
{
    int enumerar_digitos = 0;
    int contador_digitos_posicion_par = 0;
    int contador_digitos_posicion_impar = 0;
    int suma;
    bool es_valido = true;

    while (true)
    {
        long residuo = numero_tarjeta % 10;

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
        long division = numero_tarjeta / 10;
        numero_tarjeta = division;

        if (division == 0)
        {
            break;
        }     
    }
    suma = contador_digitos_posicion_impar + contador_digitos_posicion_par;

    if (suma % 10 == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
    
}

int obtener_primeros_digitos_tarjeta (long numero_tarjeta, int digitos_a_obtener, int cantidad_digitos_tarjeta)
{
    int reductor_digitos = cantidad_digitos_tarjeta - digitos_a_obtener;

    for (int i = 0; i < reductor_digitos; i++)
    {
        long residuo = numero_tarjeta % 10;
        long division = numero_tarjeta / 10;

        numero_tarjeta = division;
    }
    return numero_tarjeta;   
}

enum tarjeta tipo_tarjeta (long numero_tarjeta)
{
    int digito_tarjeta = digitos(numero_tarjeta);
    
    enum tarjeta tipo_de_tarjeta;
    
    if ((digito_tarjeta == 16 || digito_tarjeta == 13) && (obtener_primeros_digitos_tarjeta(numero_tarjeta, 1, digito_tarjeta) == 4))
    {
        return VISA;
    }  
    else if ((obtener_primeros_digitos_tarjeta(numero_tarjeta, 2, digito_tarjeta) >= 51 && obtener_primeros_digitos_tarjeta(numero_tarjeta, 2, digito_tarjeta) <= 55) && digito_tarjeta == 16)
    {
        return MASTERCARD;
    }
    else if ((digito_tarjeta == 15) && (obtener_primeros_digitos_tarjeta(numero_tarjeta, 2, digito_tarjeta) == 37) || (obtener_primeros_digitos_tarjeta(numero_tarjeta, 2, digito_tarjeta) == 34) && (digito_tarjeta == 15))
    {
        return AMEX;
    }
    else
    {
        return INVALID;
    } 
}