#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>

/*Mejora del programa cronometro, este programa
si simula un cronometro desde 0 segundos hasta 99 horas. Además
tiene una validación de entrada para comprobar que el usuario ingreso
un número entero y que además sea positivo.
Una iteración será igual a 1 segundo.
Edit: Descubrí una función llamada usleep, así que ahora este
programa será más parecido a un cronometro.*/

int main (void)
{
    int segundos = 0;
    int minutos = 0; 
    int horas = 0;
    int cronometro = 0;

    int tiempo;
    char numero[10]; //Admite números de 9 digitos como máximo.

    printf("Ingresa el tiempo en segundo y se mostrará en formato cronometro: ");

    while (fgets(numero, sizeof(numero), stdin))
    {
        if (sscanf(numero, "%d", &tiempo) == 1 && tiempo >= 0) //Verifica que sea un número y que además sea positivo.
        {
            break;
        }       
        else 
        {
            printf("Solo se permiten números mayores u iguales a cero: "); 
        }
    }

    while (cronometro < tiempo)
    {
        cronometro ++;

        int division_minutos;
        int residuo_minutos;
        int division_horas;
        int residuo_horas;
        int division_segundos;
        int residuo_segundos;

        if (cronometro % 60 != 0)  //Mientras el valor de cronometro no sea múltiplo de 60 (1 al 59).
        {
            segundos ++;
            division_segundos = segundos / 10;
            residuo_segundos = segundos % 10;
        }
        else // Cuando el valor de cronometro es igual a 60, los segundos se reinician.
        {
            segundos = 0;
            division_segundos = 0;
            residuo_segundos = 0;
        }

        /*Mientras el cronometro no sea un múltiplo de 3600 y los segundos sean igual a 
        cero (para asegurar que después de cada 59 segundos se añada un minuto).*/

        if (cronometro % 3600 != 0 && segundos == 0)
        {
            minutos ++;
            division_minutos = minutos / 10;
            residuo_minutos = minutos % 10;  
        }
        else if (cronometro % 3600 == 0) //Cuando hallan pasado 3600 segundos (iteraciones), los minutos se reinician.
        {
            minutos = 0;
            division_minutos = 0;
            residuo_minutos = 0;
        }

        if (cronometro % 3600 == 0)
        {
            horas ++;
            division_horas = horas / 10;
            residuo_horas = horas % 10;
        }
        usleep(1000000); //Con esta función simulamos un cronometro. Cada segundo imprime por pantalla.
        printf("%i%i:%i%i:%i%i\n", division_horas, residuo_horas,  division_minutos, residuo_minutos, division_segundos, residuo_segundos);  
    }
    
}