#include <stdio.h>
#include <string.h>

/*Este programa tiene como finalidad usar por primera un 
nuevo tipo de datos que permite almacenar distintos tipos
de datos en una mismo grupo.*/

void obtener_nombre (char *nombre);
typedef struct persona
{
    char nombre_apellido[50];
    int edad;
    long numero_telefono;
}Persona;

int main (void)
{
    Persona personas[3];
    char encontrar_persona[50];

    strcpy(personas[0].nombre_apellido, "Juan perez");  //Para pasar una cadena de texto a un array.
    personas[0].edad = 19;
    personas[0].numero_telefono = 3159166278;

    strcpy(personas[1].nombre_apellido, "Adolfo Hernandez");
    personas[1].edad = 32;
    personas[1].numero_telefono = 3187540123;

    strcpy(personas[2].nombre_apellido, "Ana Rodriguez");
    personas[2].edad = 45;
    personas[2].numero_telefono = 3214567892;

    obtener_nombre(encontrar_persona);

    for (int i = 0; i < 3; i++)
    {
        if (strcmp(personas[i].nombre_apellido, encontrar_persona) == 0)
        {
            printf("Persona encontrada. Edad: %d - Número telefono: %ld\n", personas[i].edad, personas[i].numero_telefono);
            return 0;
        }
    }
    printf("Persona no encontrada.\n");
    return 1;
}

void obtener_nombre (char *nombre)
{
    do
    {
        printf("Ingresa el nombre que deseas encontrar: ");
        fgets(nombre, 50, stdin);
        nombre[strcspn(nombre, "\n")] = 0;
    } while (strlen(nombre) == 0);
}