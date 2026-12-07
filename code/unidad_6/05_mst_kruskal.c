/*
 * ÁRBOL DE EXPANSIÓN MÍNIMA (MST): ALGORITMO DE KRUSKAL
 * Compilar: gcc 05_mst_kruskal.c -o kruskal
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int u, v, peso;
} Arista;

int buscarRaiz(int padre[], int i) {
    while (padre[i] != i) {
        i = padre[i];
    }
    return i;
}

void unir(int padre[], int x, int y) {
    padre[buscarRaiz(padre, x)] = buscarRaiz(padre, y);
}

int compararAristas(const void* a, const void* b) {
    return ((Arista*)a)->peso - ((Arista*)b)->peso;
}

void kruskal(Arista aristas[], int numV, int numE) {
    qsort(aristas, numE, sizeof(Arista), compararAristas);

    int padre[numV];
    for (int i = 0; i < numV; i++) {
        padre[i] = i;
    }

    int mstPeso = 0;
    int elegidas = 0;

    printf("Aristas seleccionadas para el MST:\n");
    for (int i = 0; i < numE && elegidas < numV - 1; i++) {
        int rU = buscarRaiz(padre, aristas[i].u);
        int rV = buscarRaiz(padre, aristas[i].v);

        if (rU != rV) {
            printf("  Arista (%d - %d) con peso %d\n", aristas[i].u, aristas[i].v, aristas[i].peso);
            mstPeso += aristas[i].peso;
            unir(padre, rU, rV);
            elegidas++;
        }
    }
    printf("Peso total del MST: %d\n", mstPeso);
}

int main() {
    // Vértices numerados de 0 a 3 (4 vértices)
    int numV = 4;
    Arista aristas[] = {
        {0, 1, 1},
        {1, 2, 2},
        {0, 2, 3},
        {2, 3, 4}
    };
    int numE = sizeof(aristas) / sizeof(aristas[0]);

    printf("=== ALGORITMO DE KRUSKAL (MST) ===\n");
    kruskal(aristas, numV, numE);

    return 0;
}
