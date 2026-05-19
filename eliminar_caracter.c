#include <stdio.h>
#include <string.h>

/*Programa para probar como se elimina un carácter de
una cadena de texto*/

int main (void)
{
    char texto[50];
    char texto_nuevo[50];

    int letra = 0;

    do 
    {
        printf("Ingresa un texto: ");
        fgets(texto, sizeof(texto), stdin); 
        texto[strcspn(texto, "\n")] = 0; 

    }while (strlen(texto) == 0);

    int i;
    for (i = 0; texto[i] != '\0'; i++)
    {
        if(texto[i] != 'a')
        {
            texto_nuevo[letra] = texto[i];  
            letra ++;
        }
    }
    texto_nuevo[i] = '\0';

    printf("%s\n", texto_nuevo);

}