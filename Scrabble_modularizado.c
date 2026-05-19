#include <stdio.h>
#include <string.h>
#include <ctype.h>

/*Este programa hace lo mismo que Scrabble, pero el fin
de este es mejorar más la legibilidad del código ya que la
primera versión del código Scrabble tiene if (si A or B or C...) muy
largos e innecesarios.
Para recordar, la lista de puntaje es:
1 punto = {A, E, I, L, N, O, R, S, T, U}
2 puntos = {D, G}
3 puntos = {B, C, M, P}
4 puntos = {F, H, V, W, Y}
5 puntos = {K}
8 puntos = {J, X}
10 puntos = {Q, Z}*/

void pedir_frase(char* texto, int tamaño, int jugador);
void convertir_minusculas (char *text);
int calcular_puntaje (char *text);

int main (void)
{
    char palabra_jugador_1[100];
    char palabra_jugador_2[100];

    pedir_frase(palabra_jugador_1, 100, 1);
    pedir_frase(palabra_jugador_2, 100, 2);

    convertir_minusculas(palabra_jugador_1);
    convertir_minusculas(palabra_jugador_2);

    int puntaje_jugador_1 = calcular_puntaje(palabra_jugador_1);
    int puntaje_jugador_2 = calcular_puntaje(palabra_jugador_2);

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

void pedir_frase(char* texto, int tamaño, int jugador)
{
    do  //Validación de frase
    {
        printf("Jugador %i: ", jugador);
        fgets(texto, tamaño, stdin);
        texto[strcspn(texto, "\n")] = 0; 
    } while (strlen(texto) == 0);
}

void convertir_minusculas (char *text)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        char minuscula = tolower(text[i]);
        text[i] = minuscula;
    } 
}

int calcular_puntaje (char *text)
{
    int lista_puntos[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3,
    10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

    int puntaje = 0;

    for (int i = 0; text[i] != '\0'; i++)
    {
        for (int j = 0; lista_puntos[j] != '\0'; j++)
        {
            int valor = text[i] - 'a'; // a == 97
            
            if (valor == j)
            {
                puntaje += lista_puntos[j];
            } 
        }
    }
    return puntaje;
}