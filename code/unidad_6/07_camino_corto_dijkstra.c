/*
 * CAMINO MÁS CORTO: ALGORITMO DE DIJKSTRA
 * Compilar: gcc 07_camino_corto_dijkstra.c -o dijkstra
 */
#include <stdio.h>
#include <limits.h>

#define MAX 10

int minDistancia(int dist[], int visitado[], int numV) {
    int min = INT_MAX, indiceMin = -1;
    for (int v = 0; v < numV; v++) {
        if (!visitado[v] && dist[v] <= min) {
            min = dist[v];
            indiceMin = v;
        }
    }
    return indiceMin;
}

void dijkstra(int grafo[MAX][MAX], int numV, int origen) {
    int dist[MAX], visitado[MAX] = {0};

    for (int i = 0; i < numV; i++) {
        dist[i] = INT_MAX;
    }
    dist[origen] = 0;

    for (int count = 0; count < numV - 1; count++) {
        int u = minDistancia(dist, visitado, numV);
        if (u == -1) break;
        visitado[u] = 1;

        for (int v = 0; v < numV; v++) {
            if (!visitado[v] && grafo[u][v] > 0 && dist[u] != INT_MAX &&
                dist[u] + grafo[u][v] < dist[v]) {
                dist[v] = dist[u] + grafo[u][v];
            }
        }
    }

    printf("Distancias minimas desde el vertice %d:\n", origen);
    for (int i = 0; i < numV; i++) {
        if (dist[i] == INT_MAX)
            printf("  Hasta %d -> Inalcanzable\n", i);
        else
            printf("  Hasta %d -> %d\n", i, dist[i]);
    }
}

int main() {
    int numV = 3;
    int grafo[MAX][MAX] = {0};

    // Grafo dirigido del ejemplo: 0->1 (4), 0->2 (1), 2->1 (2)
    grafo[0][1] = 4;
    grafo[0][2] = 1;
    grafo[2][1] = 2;

    printf("=== ALGORITMO DE DIJKSTRA ===\n");
    dijkstra(grafo, numV, 0);

    return 0;
}
