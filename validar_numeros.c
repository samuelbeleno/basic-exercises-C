#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

double obtener_numero(int num1, int num2);
bool es_un_numero_valido(char *numero);
bool hay_texto(char *numero);

int main() 
{
    obtener_numero;
}

double obtener_numero(int num1, int num2)
{
    char verificador_numero[15];
    double numero;

    printf("Ingresa un número: ");
    while (fgets(verificador_numero, sizeof(verificador_numero), stdin)) 
    {
        
        if (es_un_numero_valido(verificador_numero) && hay_texto(verificador_numero)) 
        {
            numero = atof(verificador_numero);
            break;
        } 
        else
        {
            printf("¡Dato no válido! Fila %d - Columna %d: ", num1, num2);
        }
    }
    return numero;
}

bool hay_texto(char *numero)
{
    numero[strcspn(numero, "\n")] = 0; 
    if (strlen(numero) == 0) 
    {
        return false;
    }
    return true;
}

bool es_un_numero_valido(char *numero)
{
    int punto = 0;
    int signo_mas = 0;
    int signo_menos = 0;

    for (int i = 0; numero[i] != '\n'; i++)
    {
        if (isdigit(numero[i]) || numero[i] == '.' || numero[i] == '+' || numero[i] == '-')
        {
            if ((numero[i] == '.') && ((strlen(numero) == 2) || (numero[i+1] == '\n') || (!isdigit(numero[i-1]))))
            {
                return false;
            }
            if ((numero[i] == '-') && ((strlen(numero) == 2) || (numero[i+1] == '\n')))
            {
                return false;
            }
            if ((numero[i] == '+') && ((strlen(numero) == 2) || (numero[i+1] == '\n')))
            {
                return false;
            }
            if (numero[i] == '.')
            {
                punto ++;
            }
            if (numero[i] == '+')
            {
                signo_mas ++;
            }
            if (numero[i] == '-')
            {
                signo_menos ++;
            }
            if (punto >= 2 || signo_mas >= 2 || signo_menos >= 2)
            {
                return false;
            }
        }
        else
        {
            return false;
        }
        
    }
    return true;
}