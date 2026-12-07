/*
 * OPERACIONES CON ÁRBOLES BINARIOS: INSERCIÓN, BÚSQUEDA Y ELIMINACIÓN
 * Compilar: gcc 04_operaciones_bst_completas.c -o operaciones_bst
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
        printf("Error de memoria.\n");
        exit(1);
    }
    nuevo->dato = dato;
    nuevo->izq = NULL;
    nuevo->der = NULL;
    return nuevo;
}

Nodo* insertar(Nodo* raiz, int dato) {
    if (raiz == NULL) return crearNodo(dato);

    if (dato < raiz->dato)
        raiz->izq = insertar(raiz->izq, dato);
    else if (dato > raiz->dato)
        raiz->der = insertar(raiz->der, dato);

    return raiz;
}

Nodo* buscar(Nodo* raiz, int clave) {
    if (raiz == NULL || raiz->dato == clave)
        return raiz;

    if (clave < raiz->dato)
        return buscar(raiz->izq, clave);
    else
        return buscar(raiz->der, clave);
}

Nodo* minimoNodo(Nodo* nodo) {
    Nodo* actual = nodo;
    while (actual && actual->izq != NULL)
        actual = actual->izq;
    return actual;
}

Nodo* eliminar(Nodo* raiz, int clave) {
    if (raiz == NULL) return NULL;

    if (clave < raiz->dato) {
        raiz->izq = eliminar(raiz->izq, clave);
    } else if (clave > raiz->dato) {
        raiz->der = eliminar(raiz->der, clave);
    } else {
        // Caso 1 y Caso 2: 0 o 1 hijo
        if (raiz->izq == NULL) {
            Nodo* temp = raiz->der;
            free(raiz);
            return temp;
        }
        if (raiz->der == NULL) {
            Nodo* temp = raiz->izq;
            free(raiz);
            return temp;
        }
        // Caso 3: 2 hijos (reemplazar por sucesor inorden)
        Nodo* sucesor = minimoNodo(raiz->der);
        raiz->dato = sucesor->dato;
        raiz->der = eliminar(raiz->der, sucesor->dato);
    }
    return raiz;
}

void inorden(Nodo* raiz) {
    if (raiz == NULL) return;
    inorden(raiz->izq);
    printf("%d ", raiz->dato);
    inorden(raiz->der);
}

void liberarArbol(Nodo* raiz) {
    if (raiz == NULL) return;
    liberarArbol(raiz->izq);
    liberarArbol(raiz->der);
    free(raiz);
}

int main() {
    Nodo* raiz = NULL;
    int valores[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(valores) / sizeof(valores[0]);

    for (int i = 0; i < n; i++) {
        raiz = insertar(raiz, valores[i]);
    }

    printf("=== OPERACIONES EN ARBOL BINARIO DE BUSQUEDA ===\n");
    printf("Arbol inicial (inorden): ");
    inorden(raiz);
    printf("\n");

    printf("Eliminando hoja (20)...\n");
    raiz = eliminar(raiz, 20);
    printf("Inorden: ");
    inorden(raiz);
    printf("\n");

    printf("Eliminando nodo con dos hijos (50)...\n");
    raiz = eliminar(raiz, 50);
    printf("Inorden: ");
    inorden(raiz);
    printf("\n");

    Nodo* hallado = buscar(raiz, 60);
    printf("Busqueda del valor 60: %s\n", hallado ? "Encontrado" : "No encontrado");

    liberarArbol(raiz);
    return 0;
}
