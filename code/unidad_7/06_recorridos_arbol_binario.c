/*
 * RECORRIDOS EN UN ÁRBOL BINARIO: PREORDEN, INORDEN Y POSORDEN
 * Compilar: gcc 06_recorridos_arbol_binario.c -o recorridos_arbol
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *izq, *der;
} Nodo;

Nodo* crearNodo(int dato) {
    Nodo* nuevo = (Nodo*)malloc(sizeof(Nodo));
    if (nuevo == NULL) {
        printf("Error al asignar memoria.\n");
        exit(1);
    }
    nuevo->dato = dato;
    nuevo->izq = NULL;
    nuevo->der = NULL;
    return nuevo;
}

// 1. Raíz -> Izquierda -> Derecha
void preorden(Nodo* raiz) {
    if (raiz == NULL) return;
    printf("%d ", raiz->dato);
    preorden(raiz->izq);
    preorden(raiz->der);
}

// 2. Izquierda -> Raíz -> Derecha
void inorden(Nodo* raiz) {
    if (raiz == NULL) return;
    inorden(raiz->izq);
    printf("%d ", raiz->dato);
    inorden(raiz->der);
}

// 3. Izquierda -> Derecha -> Raíz
void posorden(Nodo* raiz) {
    if (raiz == NULL) return;
    posorden(raiz->izq);
    posorden(raiz->der);
    printf("%d ", raiz->dato);
}

// Liberar memoria usando recorrido en posorden
void liberarPosorden(Nodo* raiz) {
    if (raiz == NULL) return;
    liberarPosorden(raiz->izq);
    liberarPosorden(raiz->der);
    free(raiz);
}

int main() {
    // Árbol del ejemplo en las diapositivas:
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

    printf("=== RECORRIDOS EN ARBOL BINARIO ===\n");

    printf("Preorden (Raiz - Izq - Der): ");
    preorden(raiz);
    printf("\n");

    printf("Inorden  (Izq - Raiz - Der): ");
    inorden(raiz);
    printf("\n");

    printf("Posorden (Izq - Der - Raiz): ");
    posorden(raiz);
    printf("\n");

    liberarPosorden(raiz);
    return 0;
}
