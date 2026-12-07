/*
 * ÁRBOL DE EXPANSIÓN MÍNIMA (MST): ALGORITMO DE PRIM
 * Compilar: gcc 06_mst_prim.c -o prim
 */
#include <stdio.h>
#include <limits.h>

#define MAX 10

void prim(int grafo[MAX][MAX], int numV) {
    int enMST[MAX] = {0};
    enMST[0] = 1; // Comenzamos desde el vértice 0
    int aristasUsadas = 0;
    int costoTotal = 0;

    printf("Aristas seleccionadas para el MST (iniciando en 0):\n");
    while (aristasUsadas < numV - 1) {
        int minPeso = INT_MAX, u = -1, v = -1;

        for (int i = 0; i < numV; i++) {
            if (enMST[i]) {
                for (int j = 0; j < numV; j++) {
                    if (!enMST[j] && grafo[i][j] > 0 && grafo[i][j] < minPeso) {
                        minPeso = grafo[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (v != -1) {
            printf("  Arista (%d - %d) con peso %d\n", u, v, minPeso);
            costoTotal += minPeso;
            enMST[v] = 1;
            aristasUsadas++;
        } else {
            break; // Por si el grafo no es conexo
        }
    }
    printf("Costo total del MST: %d\n", costoTotal);
}

void agregarAristaPonderada(int grafo[MAX][MAX], int u, int v, int peso) {
    grafo[u][v] = peso;
    grafo[v][u] = peso;
}

int main() {
    int numV = 5;
    int grafo[MAX][MAX] = {0};

    // Grafo del ejemplo: (0-1:2), (0-3:6), (1-2:3), (1-3:8), (1-4:5)
    agregarAristaPonderada(grafo, 0, 1, 2);
    agregarAristaPonderada(grafo, 0, 3, 6);
    agregarAristaPonderada(grafo, 1, 2, 3);
    agregarAristaPonderada(grafo, 1, 3, 8);
    agregarAristaPonderada(grafo, 1, 4, 5);

    printf("=== ALGORITMO DE PRIM (MST) ===\n");
    prim(grafo, numV);

    return 0;
}
