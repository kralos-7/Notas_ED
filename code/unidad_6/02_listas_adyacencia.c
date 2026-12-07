/*
 * REPRESENTACIÓN DE GRAFOS: LISTAS DE ADYACENCIA
 * Compilar: gcc 02_listas_adyacencia.c -o listas_adyacencia
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int destino;
    struct Nodo* siguiente;
} Nodo;

typedef struct Grafo {
    int numVertices;
    Nodo** listasAdj;
} Grafo;

Nodo* crearNodo(int destino) {
    Nodo* nuevo = (Nodo*)malloc(sizeof(Nodo));
    if (nuevo == NULL) {
        printf("Error de asignacion de memoria.\n");
        exit(1);
    }
    nuevo->destino = destino;
    nuevo->siguiente = NULL;
    return nuevo;
}

Grafo* crearGrafo(int vertices) {
    Grafo* grafo = (Grafo*)malloc(sizeof(Grafo));
    grafo->numVertices = vertices;
    grafo->listasAdj = (Nodo**)malloc(vertices * sizeof(Nodo*));

    for (int i = 0; i < vertices; i++) {
        grafo->listasAdj[i] = NULL;
    }
    return grafo;
}

void agregarAristaLista(Grafo* grafo, int origen, int destino) {
    // Agregar conexión de origen -> destino (inserción al inicio)
    Nodo* nuevo = crearNodo(destino);
    nuevo->siguiente = grafo->listasAdj[origen];
    grafo->listasAdj[origen] = nuevo;

    // Si es no dirigido, agregar también destino -> origen
    nuevo = crearNodo(origen);
    nuevo->siguiente = grafo->listasAdj[destino];
    grafo->listasAdj[destino] = nuevo;
}

void imprimirGrafo(Grafo* grafo) {
    for (int i = 0; i < grafo->numVertices; i++) {
        Nodo* actual = grafo->listasAdj[i];
        printf("Lista[%d] -> ", i);
        while (actual != NULL) {
            printf("[ %d ] -> ", actual->destino);
            actual = actual->siguiente;
        }
        printf("NULL\n");
    }
}

void liberarGrafo(Grafo* grafo) {
    for (int i = 0; i < grafo->numVertices; i++) {
        Nodo* actual = grafo->listasAdj[i];
        while (actual != NULL) {
            Nodo* temp = actual;
            actual = actual->siguiente;
            free(temp);
        }
    }
    free(grafo->listasAdj);
    free(grafo);
}

int main() {
    int numVertices = 4;
    Grafo* grafo = crearGrafo(numVertices);

    // Conexiones del ejemplo: (0-1), (0-2), (1-2), (2-3)
    agregarAristaLista(grafo, 0, 1);
    agregarAristaLista(grafo, 0, 2);
    agregarAristaLista(grafo, 1, 2);
    agregarAristaLista(grafo, 2, 3);

    printf("=== LISTAS DE ADYACENCIA ===\n");
    imprimirGrafo(grafo);

    liberarGrafo(grafo);
    return 0;
}
