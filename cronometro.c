#include <stdio.h>

/*Programa que simulará un cronometro (mal hecho).*/

int main (void)
{
    long long segundos_unidades, minutos_unidades, horas_unidades;
    long long segundos_decimas, minutos_decimas, horas_decimas;

    int contador = 0;

    while (contador < 3601)
    {
        contador ++;
        segundos_unidades ++; //Donde empieza todo...
        // Segundos
        if (segundos_unidades < 10)
        {
            segundos_decimas ++;
            segundos_unidades = 0;
            if (segundos_decimas < 6)
            {
                // Minutos
                minutos_unidades ++;
                segundos_decimas = 0;

                if (minutos_unidades < 10)
                {
                    minutos_decimas ++;
                    minutos_unidades = 0;

                    if (minutos_decimas < 6)
                    {
                        // Decimas
                        horas_unidades ++;
                        minutos_decimas = 0;

                        if (horas_unidades < 10)
                        {
                            horas_decimas ++;
                            horas_unidades = 0;
                        }
                        
                    }
                    
                }
                
            }
        //printf("%lli%i:%lli%i:%lli%lli\n", horas_decimas, horas_unidades, minutos_decimas, minutos_unidades, segundos_decimas, segundos_unidades);
        }  
        printf("%lli%lli:%lli%lli:%lli%lli\n", horas_decimas, horas_unidades, minutos_decimas, minutos_unidades, segundos_decimas, segundos_unidades);    
    }
}