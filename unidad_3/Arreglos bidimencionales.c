/*
 * Nombre completo : Cardenas Preciado Jesus Antonio
 * Numero de lista : 7
 * Materia         : Fundamentos de Programacion
 * Fecha           : 05/12/2026
 * Practica        : No. 7 - Monitoreo de Consumo Electrico Domestico
 * Descripcion     : Un medidor inteligente registra los kWh consumidos en
 *                   una casa durante 4 semanas (filas) y 7 dias por semana
 *                   (columnas). El programa localiza el consumo maximo y
 *                   el minimo del mes, guardando su valor y sus coordenadas
 *                   (semana y dia), y despues imprime el reporte.
 */

#include <stdio.h> /* Libreria para printf */

#define SEMANAS 4 /* Numero de filas: semanas del mes */
#define DIAS 7    /* Numero de columnas: dias de la semana */

int main(void)
{
    /* Matriz con los kWh consumidos: filas = semanas, columnas = dias */
    float consumo[SEMANAS][DIAS] = {
        {12.5f, 10.2f,  9.8f, 11.0f, 13.4f, 15.7f, 14.9f}, /* Semana 1 */
        {11.8f,  9.5f,  8.7f, 10.9f, 12.6f, 16.3f, 15.1f}, /* Semana 2 */
        {13.0f, 10.8f,  9.1f, 11.4f, 14.2f, 17.5f, 16.0f}, /* Semana 3 */
        {12.2f, 10.0f,  7.9f, 10.5f, 13.8f, 16.9f, 15.4f}  /* Semana 4 */
    };
    /* Nombres de los dias para mostrarlos en el reporte */
    const char *nombreDia[DIAS] = {
        "Lunes", "Martes", "Miercoles", "Jueves",
        "Viernes", "Sabado", "Domingo"
    };
    float maximo;      /* Guarda el mayor consumo encontrado */
    float minimo;      /* Guarda el menor consumo encontrado */
    int semanaMax;     /* Semana (fila) donde ocurrio el maximo */
    int diaMax;        /* Dia (columna) donde ocurrio el maximo */
    int semanaMin;     /* Semana (fila) donde ocurrio el minimo */
    int diaMin;        /* Dia (columna) donde ocurrio el minimo */
    int i;             /* Contador de filas (semanas) */
    int j;             /* Contador de columnas (dias) */

    maximo = consumo[0][0]; /* Inicializa el maximo con el primer elemento */
    minimo = consumo[0][0]; /* Inicializa el minimo con el primer elemento */
    semanaMax = 0;          /* Coordenada inicial del maximo: fila 0 */
    diaMax = 0;             /* Coordenada inicial del maximo: columna 0 */
    semanaMin = 0;          /* Coordenada inicial del minimo: fila 0 */
    diaMin = 0;             /* Coordenada inicial del minimo: columna 0 */

    for (i = 0; i < SEMANAS; i++) /* Recorre cada semana (fila) */
    {
        for (j = 0; j < DIAS; j++) /* Recorre cada dia (columna) */
        {
            if (consumo[i][j] > maximo) /* Si el dato supera al maximo actual */
            {
                maximo = consumo[i][j]; /* Actualiza el valor maximo */
                semanaMax = i;          /* Guarda la semana del maximo */
                diaMax = j;             /* Guarda el dia del maximo */
            }
            if (consumo[i][j] < minimo) /* Si el dato es menor al minimo actual */
            {
                minimo = consumo[i][j]; /* Actualiza el valor minimo */
                semanaMin = i;          /* Guarda la semana del minimo */
                diaMin = j;             /* Guarda el dia del minimo */
            }
        }
    }

    printf(" REPORTE DE CONSUMO ELECTRICO MENSUAL \n"); /* Titulo */
    printf("Pico maximo : %.2f kWh - Semana %d, %s\n",
           maximo, semanaMax + 1, nombreDia[diaMax]); /* Reporte del maximo */
    printf("Consumo minimo: %.2f kWh - Semana %d, %s\n",
           minimo, semanaMin + 1, nombreDia[diaMin]); /* Reporte del minimo */

    return 0; /* Fin del programa */
}