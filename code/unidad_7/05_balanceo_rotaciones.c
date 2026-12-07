/*
 * OPERACIONES CON ÁRBOLES BINARIOS: BALANCEO MEDIANTE ROTACIONES
 * Compilar: gcc 05_balanceo_rotaciones.c -o balanceo_rotaciones
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *izq, *der;
} Nodo;

Nodo* crearNodo(int dato) {
    Nodo* nuevo = (Nodo*)malloc(sizeof(Nodo));
    nuevo->dato = dato;
    nuevo->izq = NULL;
    nuevo->der = NULL;
    return nuevo;
}

Nodo* rotarDerecha(Nodo* y) {
    Nodo* x = y->izq;
    Nodo* T2 = x->der;

    x->der = y;
    y->izq = T2;

    return x; // Nueva raíz del subárbol
}

Nodo* rotarIzquierda(Nodo* x) {
    Nodo* y = x->der;
    Nodo* T2 = y->izq;

    y->izq = x;
    x->der = T2;

    return y; // Nueva raíz del subárbol
}

void preorden(Nodo* raiz) {
    if (raiz == NULL) return;
    printf("%d ", raiz->dato);
    preorden(raiz->izq);
    preorden(raiz->der);
}

void liberarArbol(Nodo* raiz) {
    if (raiz == NULL) return;
    liberarArbol(raiz->izq);
    liberarArbol(raiz->der);
    free(raiz);
}

int main() {
    // Ejemplo 1: Árbol sesgado a la izquierda (30 -> 20 -> 10)
    Nodo* raizIzq = crearNodo(30);
    raizIzq->izq = crearNodo(20);
    raizIzq->izq->izq = crearNodo(10);

    printf("=== BALANCEO CON ROTACIONES ===\n");
    printf("Antes de rotar a la derecha (Preorden): ");
    preorden(raizIzq);
    printf(" (Raiz = %d)\n", raizIzq->dato);

    raizIzq = rotarDerecha(raizIzq);

    printf("Despues de rotar a la derecha (Preorden): ");
    preorden(raizIzq);
    printf(" (Nueva raiz = %d)\n\n", raizIzq->dato);

    // Ejemplo 2: Árbol sesgado a la derecha (10 -> 20 -> 30)
    Nodo* raizDer = crearNodo(10);
    raizDer->der = crearNodo(20);
    raizDer->der->der = crearNodo(30);

    printf("Antes de rotar a la izquierda (Preorden): ");
    preorden(raizDer);
    printf(" (Raiz = %d)\n", raizDer->dato);

    raizDer = rotarIzquierda(raizDer);

    printf("Despues de rotar a la izquierda (Preorden): ");
    preorden(raizDer);
    printf(" (Nueva raiz = %d)\n", raizDer->dato);

    liberarArbol(raizIzq);
    liberarArbol(raizDer);
    return 0;
}
