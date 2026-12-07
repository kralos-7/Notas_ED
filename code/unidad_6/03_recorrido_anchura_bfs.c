/*
 * RECORRIDO DE GRAFOS: RECORRIDO EN ANCHURA (BFS)
 * Compilar: gcc 03_recorrido_anchura_bfs.c -o bfs
 */
#include <stdio.h>

#define MAX 10

void bfs(int matriz[MAX][MAX], int numVertices, int inicio) {
    int visitado[MAX] = {0};
    int cola[MAX];
    int frente = 0, final = 0;

    visitado[inicio] = 1;
    cola[final++] = inicio;

    printf("Recorrido BFS desde %d: ", inicio);

    while (frente < final) {
        int actual = cola[frente++];
        printf("%d ", actual);

        for (int i = 0; i < numVertices; i++) {
            if (matriz[actual][i] == 1 && !visitado[i]) {
                visitado[i] = 1;
                cola[final++] = i;
            }
        }
    }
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

    printf("=== RECORRIDO EN ANCHURA (BFS) ===\n");
    bfs(matriz, numVertices, 0);

    return 0;
}
