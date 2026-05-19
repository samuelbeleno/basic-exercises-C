#include <ctype.h>
#include <stdio.h>
#include <string.h>

/*Este programa tiene como objetivo pasar de lenguaje natural
a código morse y viceversa. Para esto, solo se admitirán los símbolos
o letras que esten disponibles en el lenguaje inglés.
Edit: Resultó más difícil de lo que pensé, así que a duras penas
logré mostrar de texto natural a morse (con algunos errores en espacios.).*/

void pedir_frase(char* texto, int tamaño);
void convertir_mayuscula (char *text);
void traduccion_codigo_morse(char *text, char *text_morse);
int letra_morse(char *letra, char *text_morse, int inicio);

int main (void)
{
    char texto_natural[450];
    char texto_morse[1350];

    pedir_frase(texto_natural, 450);
    convertir_mayuscula(texto_natural);
    traduccion_codigo_morse(texto_natural, texto_morse);

    printf("%s\n", texto_morse);

}

void pedir_frase(char *texto, int tamaño)
{
    do  //Validación de frase
    {
        printf("Frase: ");
        fgets(texto, tamaño, stdin);
        texto[strcspn(texto, "\n")] = 0; 
    } while (strlen(texto) == 0);
}

void convertir_mayuscula (char *text)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        text[i] = toupper(text[i]);
    } 
}

void traduccion_codigo_morse(char *text, char *text_morse)
{
    char *codigo_morse[] = {".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---", "-.-", 
    ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", "...", 
    "-", "..-", "...-", ".--", "-..-", "-.--", "--.."};
    
    int posicion;
    int no_letras = 0;
    int inicio = 0;  //LLevar la cuenta de la posición en array texto_morse

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (isalpha(text[i]))
        {
            posicion = text[i] - 'A'; //- 65
            codigo_morse[posicion];
            inicio += letra_morse(codigo_morse[posicion], text_morse, inicio); 
            /*La anterior línea lo que hace es ir contando los espacios que están ocupados en el array texto_morse,
            para que así al llamar la función nuevamente no sobreescriba los espacios ya ocupados sino que empieze
            en valor que ha acumulado la variable inicio.*/
        }
        
    }
    text_morse[inicio] = '\0';
    
}

int letra_morse(char *letra, char *text_morse, int inicio)
{
    int morse = 0;
    int i;
    for (i = 0; letra[i] != '\0'; i++)
    {
        text_morse[inicio + i]  = letra[i]; //Guarda la letra en la posición que tiene el valor de inicio.
        morse ++;
    } 
    text_morse[inicio + i] = ' '; //Esto lo que hace es añadir un espacio después de imprimir cada letra.
    return morse + 1; //Para que no sobreescriba el valor del espacio, se le suma 1.
}