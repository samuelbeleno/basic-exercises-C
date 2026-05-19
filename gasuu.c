#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

/*Programa que resuelve una matriz 3 x 3 por el método gauss - jordan. Esta
es la versión pura, lo que quiere decir que no hay pivoteo parcial, o sea,
se asume que la diagonal va a ser distinta de cero.
En el futuro haré la versión robusta.
Febrero 9, 2026: Se agrego el pivoteo parcial.
Para este programa, solo tengo pensado en aceptar matrices cuadradas.
o mejor dicho rectagulares, que sean del tipo 3 x 4, 4 x 5, 5 x 6
3 de marzo de 2026: añadi para que la matriz sea de elección del usuario.*/

bool es_un_numero_valido(char *numero);
bool hay_texto(char *numero);
double obtener_numero(int num1, int num2);
int obtener_numero_tamaño_matriz(char* text, int tamaño);
void llenar_matriz(double ***matriz, int filas, int columnas);
void cambio_de_filas(double **matriz, int filas, int columnas);
void gauss_jordan(double **matriz, int filas, int columnas);

int main (void)
{

    double **matriz;
    char numero_1 [20];
    char numero_2 [20];

    int filas = obtener_numero_tamaño_matriz(numero_1, 20);
    int columnas = obtener_numero_tamaño_matriz(numero_2, 20);
    if ((columnas - filas) == 1)
    {
        llenar_matriz(&matriz, filas, columnas);
        cambio_de_filas(matriz, filas, columnas);
        gauss_jordan(matriz, filas, columnas);
    }
    else
    {
        printf("La matriz debe ser rectangular. Ej: 3 x 4, 4 x 5\n");
        return 1;
    }
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
        {
            printf("%.2lf  ", matriz[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < filas; i++)
    {
        free(matriz[i]);
    }
    free(matriz);
}

void llenar_matriz(double ***matriz, int filas, int columnas)
{

    *matriz = (double**)calloc(filas, sizeof(double*));

    for (size_t i = 0; i < filas; i++)
    {
        (*matriz)[i] = (double*)calloc(columnas, sizeof(double)); //Asigna el tamaño de cada fila.
        
        for (size_t j = 0; j < columnas; j++)
        {
            (*matriz)[i][j] = obtener_numero(i, j);
        }
    }
}

void cambio_de_filas(double **matriz, int filas, int columnas)
{
    double pivote;
    int fila_a_cambiar;

    for (int d = 0; d < filas; d++) //Recorre la diagonal
    {
        pivote = matriz[d][d];
        for (int e = d; e < filas; e++) //Buscar el elemento mayor de la columna.
        {
            if (e != d)
            {
                if (fabs(pivote) < fabs(matriz[e][d]))
                {
                    fila_a_cambiar = e;
                }
            }
        }
        for (int i = 0; i < columnas; i++) //Para acceder a todos los elementos de la fila a cambiar.
        {
            double temporal = matriz[d][i];
            matriz[d][i] = matriz[fila_a_cambiar][i];
            matriz[fila_a_cambiar][i] = temporal;
        }
    }
}

void gauss_jordan(double **matriz, int filas, int columnas)
{
    double pivote, escalar;

    for (int c = 0; c < filas; c++) //columna (No coge la última columna).
    {
        pivote = matriz[c][c]; // EL pivote siempre quedá en la diagonal (EJ: m[0][0]; m[1][1]; m[2][2]).
        
        for (int e = 0; e < columnas; e++)
        {
            matriz[c][e] = matriz[c][e] / pivote;  //Para convertir el pivote en 1.
        }
        for (int f = 0; f < filas; f++) //filas
        {
            if (f != c)  //Para no modificar la fila donde se encuentra el pivote.
            {
                escalar = matriz[f][c]; //EL escalar se encuentra en la misma columna del pivote.
                for (int e = 0; e < columnas; e++) //elementos de la matriz (modificar la matriz).
                {
                    matriz[f][e] = matriz[f][e] - (escalar * matriz[c][e]);
                }
            }
        }
    }
}

double obtener_numero(int num1, int num2)
{
    char verificador_numero[15];
    double numero;

    printf("Fila %d - Columna %d: ", num1, num2);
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

int obtener_numero_tamaño_matriz(char* text, int tamaño)
{
    int resultado;
    printf("Ingresa un número: ");
    while (fgets(text, tamaño, stdin))
    {
        if (sscanf(text, "%d", &resultado) == 1 && resultado > 0)
        {
            return resultado;
        }       
        else 
        {
            printf("Dato no válido: "); 
        }
    }
}