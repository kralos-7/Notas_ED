/*
 * REPRESENTACIÓN DE UN ÁRBOL BINARIO: ESTRUCTURA ENLAZADA
 * Compilar: gcc 01_representacion_enlazada.c -o rep_enlazada
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *izq;
    struct Nodo *der;
} Nodo;

Nodo* crearNodo(int valor) {
    Nodo* nuevo = (Nodo*)malloc(sizeof(Nodo));
    if (nuevo == NULL) {
        printf("Error al asignar memoria.\n");
        exit(1);
    }
    nuevo->dato = valor;
    nuevo->izq = NULL;
    nuevo->der = NULL;
    return nuevo;
}

void liberarArbol(Nodo* raiz) {
    if (raiz == NULL) return;
    liberarArbol(raiz->izq);
    liberarArbol(raiz->der);
    free(raiz);
}

int main() {
    // Construcción manual de un árbol binario:
    //       10
    //      /  \
    //     5    15
    //    / \
    //   2   7
    Nodo* raiz = crearNodo(10);
    raiz->izq = crearNodo(5);
    raiz->der = crearNodo(15);
    raiz->izq->izq = crearNodo(2);
    raiz->izq->der = crearNodo(7);

    printf("=== REPRESENTACION ENLAZADA DE UN ARBOL BINARIO ===\n");
    printf("Raiz: %d\n", raiz->dato);
    printf("Hijo izquierdo de raiz: %d\n", raiz->izq->dato);
    printf("Hijo derecho de raiz: %d\n", raiz->der->dato);
    printf("Hijos de %d: izq=%d, der=%d\n",
           raiz->izq->dato, raiz->izq->izq->dato, raiz->izq->der->dato);

    liberarArbol(raiz);
    return 0;
}
