#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int inicio;
    int fin;
} Actividad;

int comparar(const void *a, const void *b) {
    Actividad *actA = (Actividad *)a;
    Actividad *actB = (Actividad *)b;
    
    return (actA->fin - actB->fin);
}

void seleccion_actividades(Actividad actividades[], int n) {
    qsort(actividades, n, sizeof(Actividad), comparar);

    printf("Actividades seleccionadas (ID: [Inicio, Fin]):\n");

    int i = 0;
    printf("%d: [%d, %d]\n", actividades[i].id, actividades[i].inicio, actividades[i].fin);

    for (int j = 1; j < n; j++) {
        if (actividades[j].inicio >= actividades[i].fin) {
            printf("%d: [%d, %d]\n", actividades[j].id, actividades[j].inicio, actividades[j].fin);
            i = j; 
        }
    }
}

int main() {
    Actividad lista[] = {
        {1, 1, 4}, {2, 3, 5}, {3, 0, 6}, {4, 5, 7}, 
        {5, 3, 9}, {6, 5, 9}, {7, 6, 10}, {8, 8, 11}, 
        {9, 8, 12}, {10, 2, 14}, {11, 12, 16}
    };
    
    int n = sizeof(lista) / sizeof(lista[0]);
    seleccion_actividades(lista, n);
    return 0;
}