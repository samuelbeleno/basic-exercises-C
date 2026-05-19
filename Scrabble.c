#include <stdio.h>
#include <string.h>
#include <ctype.h>

/*Scrabble, un juego donde los jugadores crean palabras para ganar puntos.
En este programa, solo dos jugadores participarán y el que junte
la mayor cantidad de puntos gana.
Suma de puntos:
1 punto = {A, E, I, L, N, O, R, S, T, U}
2 puntos = {D, G}
3 puntos = {B, C, M, P}
4 puntos = {F, H, V, W, Y}
5 puntos = {K}
8 puntos = {J, X}
10 puntos = {Q, Z}
Este ejercicio se puede factorizar, debido a la repetición de código.*/

int puntaje_jugador(char letras[]);

int main (void)
{
    char palabra_jugador_1[100];
    char palabra_jugador_2[100];

    do  //Validación de frase
    {
        printf("Jugador 1: ");
        fgets(palabra_jugador_1, sizeof(palabra_jugador_1), stdin);
        palabra_jugador_1[strcspn(palabra_jugador_1, "\n")] = 0; 
    } while (strlen(palabra_jugador_1) == 0);

    do  
    {
        printf("Jugador 2: ");
        fgets(palabra_jugador_2, sizeof(palabra_jugador_2), stdin);
        palabra_jugador_2[strcspn(palabra_jugador_2, "\n")] = 0; 
    } while (strlen(palabra_jugador_2) == 0);

    //Convertimos ambas frases a mayúsculas.
    int tamaño_palabra_jugador_1 = strlen(palabra_jugador_1);

    for (int i = 0; i < tamaño_palabra_jugador_1; i++)
    {
        palabra_jugador_1[i] = toupper(palabra_jugador_1[i]);
    }

    int tamaño_palabra_jugador_2 = strlen(palabra_jugador_2);

    for (int i = 0; i < tamaño_palabra_jugador_2; i++)
    {
        palabra_jugador_2[i] = toupper(palabra_jugador_2[i]);
    }

    int puntaje_jugador_1 = puntaje_jugador(palabra_jugador_1);
    int puntaje_jugador_2 = puntaje_jugador(palabra_jugador_2);

    if (puntaje_jugador_1 > puntaje_jugador_2)
    {
        printf("¡Jugador 1 gana!\n");
    }
    else if (puntaje_jugador_2 > puntaje_jugador_1)
    {
        printf("¡Jugador 2 gana!\n");
    }
    else
    {
        printf("¡Empate!\n");
    }
}

int puntaje_jugador(char letras[])
{
    int longitud_palabra = strlen(letras);
    int puntaje_jugador = 0;

    for (int i = 0; i < longitud_palabra; i++)
    {
        if (letras[i] == 'A' || letras[i] == 'E' || letras[i] == 'I' || letras[i] == 'L' || letras[i] == 'N' || letras[i] == 'O' || letras[i] == 'R' || letras[i] == 'S' || letras[i] == 'T' || letras[i] == 'U')
        {
            puntaje_jugador += 1;
        }
        else if (letras[i] == 'D' || letras[i] == 'G')
        {
            puntaje_jugador += 2;
        }
        else if (letras[i] == 'B' || letras[i] =='C' || letras[i] == 'M' || letras[i] == 'P')
        {
            puntaje_jugador += 3;
        }
        else if (letras[i] == 'F' || letras[i] == 'H' || letras[i] ==  'V' || letras[i]  == 'W' ||letras[i] == 'Y')
        {
            puntaje_jugador += 4;
        }
        else if (letras[i] == 'K')
        {
            puntaje_jugador += 5;
        }
        else if (letras[i] == 'J' || letras[i] == 'X')
        {
            puntaje_jugador += 8;
        }
        else if (letras[i] == 'Q' || letras[i] == 'Z')
        {
            puntaje_jugador += 10;
        }
        else
        {
            puntaje_jugador += 0;
        }  
    }
    return puntaje_jugador;  
}