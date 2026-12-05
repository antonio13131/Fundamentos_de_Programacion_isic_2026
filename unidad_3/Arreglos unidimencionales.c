/*
 * Practica 7: Limpieza de Ruido en Senales (Electronica)
 */

#include <stdio.h>

#define MAX 100  /* Tamano maximo del arreglo */

int main()
{
    /* Declaracion de variables (todas al inicio del bloque) */
    float voltajes[MAX];
    int n;
    int i;
    int corregidos;

    corregidos = 0;

    /* Paso 1: leer N, validando que este entre 1 y MAX */
    printf("Ingrese el numero de voltajes a capturar (1 a %d): ", MAX);
    scanf("%d", &n);

    while (n < 1 || n > MAX)
    {
        printf("Valor invalido. Ingrese un numero entre 1 y %d: ", MAX);
        scanf("%d", &n);
    }

    /* Paso 1: leer los N voltajes y guardarlos en el arreglo */
    for (i = 0; i < n; i++)
    {
        printf("Ingrese el voltaje %d: ", i + 1);
        scanf("%f", &voltajes[i]);
    }

    /* Paso 2: recorrer el arreglo y cambiar los negativos a 0.0 */
    for (i = 0; i < n; i++)
    {
        if (voltajes[i] < 0.0)
        {
            voltajes[i] = 0.0;  /* Se modifica el arreglo directamente */
            corregidos++;
        }
    }

    /* Paso 3: imprimir el arreglo corregido */
    printf("\nArreglo corregido (senal limpia):\n");
    for (i = 0; i < n; i++)
    {
        printf("Voltaje %d: %.2f\n", i + 1, voltajes[i]);
    }

    printf("\nPicos de estatica eliminados: %d\n", corregidos);

    return 0;
}