/*
 * CAMINO MÁS CORTO: ALGORITMO DE FLOYD-WARSHALL
 * Compilar: gcc 08_camino_corto_floyd_warshall.c -o floyd_warshall
 */
#include <stdio.h>

#define MAX 10
#define INF 99999

void floydWarshall(int grafo[MAX][MAX], int numV) {
    int dist[MAX][MAX];

    for (int i = 0; i < numV; i++) {
        for (int j = 0; j < numV; j++) {
            dist[i][j] = grafo[i][j];
        }
    }

    // k es el vértice intermedio
    for (int k = 0; k < numV; k++) {
        for (int i = 0; i < numV; i++) {
            for (int j = 0; j < numV; j++) {
                if (dist[i][k] != INF && dist[k][j] != INF &&
                    dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

    printf("Matriz de distancias minimas entre todos los pares:\n");
    for (int i = 0; i < numV; i++) {
        for (int j = 0; j < numV; j++) {
            if (dist[i][j] == INF)
                printf("INF ");
            else
                printf("%3d ", dist[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int numV = 3;
    int grafo[MAX][MAX] = {
        {  0,   3,  10},
        {INF,   0,   4},
        {INF, INF,   0}
    };

    printf("=== ALGORITMO DE FLOYD-WARSHALL ===\n");
    floydWarshall(grafo, numV);

    return 0;
}
