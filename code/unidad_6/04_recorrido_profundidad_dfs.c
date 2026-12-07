/*
 * RECORRIDO DE GRAFOS: RECORRIDO EN PROFUNDIDAD (DFS)
 * Compilar: gcc 04_recorrido_profundidad_dfs.c -o dfs
 */
#include <stdio.h>

#define MAX 10

void dfsUtil(int matriz[MAX][MAX], int numVertices, int actual, int visitado[MAX]) {
    visitado[actual] = 1;
    printf("%d ", actual);

    for (int i = 0; i < numVertices; i++) {
        if (matriz[actual][i] == 1 && !visitado[i]) {
            dfsUtil(matriz, numVertices, i, visitado);
        }
    }
}

void dfs(int matriz[MAX][MAX], int numVertices, int inicio) {
    int visitado[MAX] = {0};

    printf("Recorrido DFS desde %d: ", inicio);
    dfsUtil(matriz, numVertices, inicio, visitado);
    printf("\n");
}

void agregarArista(int matriz[MAX][MAX], int u, int v) {
    matriz[u][v] = 1;
    matriz[v][u] = 1;
}

int main() {
    int numVertices = 5;
    int matriz[MAX][MAX] = {0};

    // Grafo del ejemplo: 0 conectado a 1 y 2; 1 a 3; 2 a 4
    agregarArista(matriz, 0, 1);
    agregarArista(matriz, 0, 2);
    agregarArista(matriz, 1, 3);
    agregarArista(matriz, 2, 4);

    printf("=== RECORRIDO EN PROFUNDIDAD (DFS) ===\n");
    dfs(matriz, numVertices, 0);

    return 0;
}
