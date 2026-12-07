/*
 * REPRESENTACIÓN DE GRAFOS: MATRIZ DE ADYACENCIA
 * Compilar: gcc 01_matriz_adyacencia.c -o matriz_adyacencia
 */
#include <stdio.h>

#define MAX_V 10

void inicializarMatriz(int matriz[MAX_V][MAX_V], int v) {
    for (int i = 0; i < v; i++) {
        for (int j = 0; j < v; j++) {
            matriz[i][j] = 0;
        }
    }
}

// Agrega una arista en un grafo no dirigido
void agregarAristaMatriz(int matriz[MAX_V][MAX_V], int origen, int destino) {
    matriz[origen][destino] = 1;
    matriz[destino][origen] = 1; // Eliminar esta línea si el grafo es dirigido
}

void imprimirMatriz(int matriz[MAX_V][MAX_V], int v) {
    printf("    ");
    for (int j = 0; j < v; j++) printf("%d ", j);
    printf("\n   ---------\n");

    for (int i = 0; i < v; i++) {
        printf("%d | ", i);
        for (int j = 0; j < v; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int numVertices = 4;
    int matriz[MAX_V][MAX_V];

    inicializarMatriz(matriz, numVertices);

    // Conexiones del ejemplo: (0-1), (0-2), (1-2), (2-3)
    agregarAristaMatriz(matriz, 0, 1);
    agregarAristaMatriz(matriz, 0, 2);
    agregarAristaMatriz(matriz, 1, 2);
    agregarAristaMatriz(matriz, 2, 3);

    printf("=== MATRIZ DE ADYACENCIA ===\n");
    imprimirMatriz(matriz, numVertices);

    return 0;
}
