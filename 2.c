#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    double valor;
    double peso;
    double ratio;
} Articulo;

int comparar(const void *a, const void *b) {
    Articulo *artA = (Articulo *)a;
    Articulo *artB = (Articulo *)b;
    if (artA->ratio < artB->ratio) return 1;
    if (artA->ratio > artB->ratio) return -1;
    return 0;
}

double mochila_fraccionaria(int capacidad, Articulo articulos[], int n) {
    qsort(articulos, n, sizeof(Articulo), comparar);

    double valor_total = 0.0;
    double peso_actual = 0.0;

    for (int i = 0; i < n; i++) {
        if (peso_actual + articulos[i].peso <= capacidad) {
            peso_actual += articulos[i].peso;
            valor_total += articulos[i].valor;
        } 
        else {
            double espacio_libre = capacidad - peso_actual;
            double fraccion = espacio_libre / articulos[i].peso;
            valor_total += articulos[i].valor * fraccion;
            break;
        }
    }
    return valor_total;
}

int main() {
    srand(time(NULL));
    
    int casos[] = {10, 100, 1000};
    
    for (int i = 0; i < 3; i++) {
        int n = casos[i];
        int capacidad = n * 25;
        
        Articulo *lista = (Articulo *)malloc(n * sizeof(Articulo));
        
        for (int j = 0; j < n; j++) {
            lista[j].valor = (rand() % 100) + 1;
            lista[j].peso = (rand() % 100) + 1;
            lista[j].ratio = lista[j].valor / lista[j].peso;
        }

        double resultado = mochila_fraccionaria(capacidad, lista, n);
        printf("Prueba con %d articulos. Valor Maximo: %.2f\n", n, resultado);
        
        free(lista);
    }

    return 0;
}