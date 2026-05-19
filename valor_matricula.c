#include <stdio.h>
#include <ctype.h>

/*Programa que calcula el valor de matrícula a través de las 
materias inscritas por el usuario. También el valor de matrícula varía dependiendo de:
Si el promedio es mayor a 4 y si pago en las fechas establecidas.
Si ambas son verdaderas se le aplica un descuento, sino se hizo el pago oportuno
se le aplica un descuento pero a su vez se aplicará un recargo, si el promedio es menor a 
4 pero hizo el pago oportuno no obtendrá descuento y recargo, pero si ambas son falsas obtendrá un
recargo en su matrícula.*/

int main (void)
{
    char respuesta;
    char nombre[30], apellido[30];
    int materias_inscritas;
    double promedio, valor_descuento, valor_recargo, valor_matricula_final;

    printf("Ingresa el nombre completo del estudiante: ");
    fgets(nombre, sizeof(nombre), stdin);

    printf("Ingresa los apellidos completos del estudiante: ");
    fgets(apellido, sizeof(apellido), stdin);

    printf("¿Cuántas materias ingresó el usuario? => ");
    scanf("%d", &materias_inscritas);

    printf("¿Cuál fue el promedio que sacó el estudiante? => ");
    scanf("%lf", &promedio);

    printf("¿El estudiate realizó el pago en la fecha establecida? (s/n) => ");
    scanf(" %c", &respuesta);
    respuesta = tolower(respuesta);

    double materia = 150000;
    double matricula = 0;

    for (int i = 0; i < materias_inscritas ; i++)
    {
        matricula += materia;
    }
    
    double descuesto_matricula = 0.30;
    double recargo_matricula = 0.15;

    if (promedio >= 4.0 && respuesta == 's')
    {
        valor_descuento = matricula * descuesto_matricula;
        valor_recargo = recargo_matricula * 0;
        valor_matricula_final = matricula - valor_descuento;
    }
    else if (promedio >= 4.0 && respuesta == 'n')
    {
        valor_descuento = matricula * descuesto_matricula;
        valor_recargo = recargo_matricula * matricula;
        valor_matricula_final = (matricula - valor_descuento) + valor_recargo;
    }
    else if (promedio < 4.0 && respuesta == 's')
    {
        valor_descuento = matricula * 0;
        valor_recargo = matricula * 0;
        valor_matricula_final = matricula;
    }
    else
    {
        valor_descuento = matricula * 0;
        valor_recargo = matricula * recargo_matricula;
        valor_matricula_final = matricula + valor_recargo;
    }
    
    printf("-------- valor matricula estudiante ---------- \n");
    printf("Nombre y apellidos completos: %s%s", nombre, apellido);
    printf("Materias inscritas: %d\n", materias_inscritas);
    printf("Valor matrícula original: %.2f\n", matricula);
    printf("Valor del descuento: %.2f\n", valor_descuento);
    printf("Valor del recargo: %.2f\n", valor_recargo);
    printf("Valor total matrícula: %.2f\n", valor_matricula_final);   
}