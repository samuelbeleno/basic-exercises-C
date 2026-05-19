#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

/*Un ejercicio simple, el cual tiene como propósito indicarle al usuario que tipo
de triángulo es mediante el valor de sus lados. Cómo protección extra, se agrego la 
desigualdad triángular para también indicarle al usuario si los valores que 
ingresó son de un triángulo que existe. */

bool es_un_numero_valido(char *numero);
bool hay_texto(char *numero);
double obtener_numero(int lado);
bool desigualdad_triangular (double a, double b, double c);
char *tipo_triangulo(double a, double b, double c);

int main (void)
{
    double lado_1, lado_2, lado_3;

    lado_1 = obtener_numero(1);
    lado_2 = obtener_numero(2);
    lado_3 = obtener_numero(3);

    if (desigualdad_triangular(lado_1, lado_2, lado_3))
    {
        char *triangulo = tipo_triangulo(lado_1, lado_2, lado_3);
        printf("%s\n", triangulo);
        free(triangulo); //para devolverle la memoria al SO.
    }
    else
    {
        printf("Triángulo no válido.\n");
    }
}

double obtener_numero(int lado)
{
    char verificador_numero[15];
    double numero;

    printf("Lado %d: ", lado);
    while (fgets(verificador_numero, sizeof(verificador_numero), stdin)) 
    {
        if (es_un_numero_valido(verificador_numero) && hay_texto(verificador_numero)) 
        {
            numero = atof(verificador_numero);
            break;
        } 
        else
        {
            printf("¡Dato no válido! Lado %d: ", lado);
        }
    }
    return numero;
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

bool hay_texto(char *numero)
{
    numero[strcspn(numero, "\n")] = 0; 
    if (strlen(numero) == 0) 
    {
        return false;
    }
    return true;
}

bool desigualdad_triangular (double a, double b, double c)
{
    if ((a + b > c) && (a + c > b) && (b + c > a))
    {
        return true;
    }
    return false;
}

char *tipo_triangulo(double a, double b, double c)
{
    char *resultado = malloc(14 * sizeof(char)); //Para 13 carácteres.
    if (a == b && b == c)
    {
        strcpy(resultado, "Equilatero.");
    }
    else if ((a == b) || (a == c) || (b == c))
    {
        strcpy(resultado, "Isóceles.");
    }
    else
    {
        strcpy(resultado, "Escaleno.");
    }
    return resultado;
}