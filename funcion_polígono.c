#include <stdio.h>

/*Programa que consiste en diseñar una sola función que acepte como
parámetro uno de los siguientes polígonos: Triángulo, cuadrado y rectángulo.
Como objetivo debe devolver el área correspondiente.*/

enum poligonos
{
    Triangulo,
    Rectangulo,
    Cuadrado,
};

double poligono (double base, double height, enum poligonos figura);

int main (void)
{
    printf("%.2f\n", poligono(4, 6, Rectangulo));
    printf("%.2f\n", poligono(6, 6, Cuadrado));
    printf("%.2f\n", poligono(7.5, 9, Triangulo));
}

double poligono (double base, double height, enum poligonos figura)
{
    if (figura == Rectangulo || figura == Cuadrado)
    {
        return base * height;
    }
    else
    {
        return (base * height) / 2;
    }
}