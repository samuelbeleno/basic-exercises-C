#include <ctype.h>
#include <stdio.h>
#include <string.h>

float calc_hours(int hours[], int weeks, char* output);
int get_int_positive(char* text, int tamaño);

int main(void)
{
    int weeks;
    char number[20];

    printf("Number of week taking CS50: ");

    weeks = get_int_positive(number, 20);

    int hours[weeks];
    char number_h[20];

    for (int i = 0; i < weeks; i++)
    {
        printf("Week %i HW Hours: ", i);
        hours[i] = get_int_positive(number_h, 20);
    }

    char output[25];

    do
    {
        printf("Enter T for total hours, A for average hours per week: ");
        fgets(output, sizeof(output), stdin); 
        output[strcspn(output, "\n")] = 0;
    }
    while (*output != 'T' && *output != 'A');
    printf("%.1f hours\n", calc_hours(hours, weeks, output));
}

// TODO: complete the calc_hours function
float calc_hours(int hours[], int weeks, char* output)
{
    int add_hours = 0;

    for (int i = 0; i < weeks; i++)
    {
        add_hours += hours[i];
    }

    if (*output == 'T')
    {
        return add_hours;
    }
    else
    {
        return add_hours / (float) weeks;
    }
}

int get_int_positive(char* text, int tamaño) //Una versión simplificada de 'get_int' de CS50
{
    int resultado;
    while (fgets(text, tamaño, stdin))
    {
        if (sscanf(text, "%d", &resultado) == 1 && resultado > 0) //Verifica que sea un número y que además sea positivo.
        {
            return resultado;
        }       
        else 
        {
            printf("Number must be greater than zero: "); 
        }
    }
}
