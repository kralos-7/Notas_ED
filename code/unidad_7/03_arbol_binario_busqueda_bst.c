/*
 * TIPOS DE ÁRBOLES: ÁRBOL BINARIO DE BÚSQUEDA (BST)
 * Compilar: gcc 03_arbol_binario_busqueda_bst.c -o bst_basico
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct NodoBST {
    int clave;
    struct NodoBST *izq, *der;
} NodoBST;

NodoBST* crearNodoBST(int clave) {
    NodoBST* nuevo = (NodoBST*)malloc(sizeof(NodoBST));
    if (nuevo == NULL) {
        printf("Error de asignacion de memoria.\n");
        exit(1);
    }
    nuevo->clave = clave;
    nuevo->izq = NULL;
    nuevo->der = NULL;
    return nuevo;
}

NodoBST* insertarBST(NodoBST* raiz, int clave) {
    if (raiz == NULL) return crearNodoBST(clave);

    if (clave < raiz->clave)
        raiz->izq = insertarBST(raiz->izq, clave);
    else if (clave > raiz->clave)
        raiz->der = insertarBST(raiz->der, clave);

    return raiz;
}

int buscarBST(NodoBST* raiz, int clave) {
    if (raiz == NULL) return 0;
    if (raiz->clave == clave) return 1;
    if (clave < raiz->clave) return buscarBST(raiz->izq, clave);
    return buscarBST(raiz->der, clave);
}

void imprimirInorden(NodoBST* raiz) {
    if (raiz == NULL) return;
    imprimirInorden(raiz->izq);
    printf("%d ", raiz->clave);
    imprimirInorden(raiz->der);
}

void liberarBST(NodoBST* raiz) {
    if (raiz == NULL) return;
    liberarBST(raiz->izq);
    liberarBST(raiz->der);
    free(raiz);
}

int main() {
    NodoBST* raiz = NULL;
    int datos[] = {10, 5, 15, 2, 7, 12, 20};
    int n = sizeof(datos) / sizeof(datos[0]);

    for (int i = 0; i < n; i++) {
        raiz = insertarBST(raiz, datos[i]);
    }

    printf("=== ARBOL BINARIO DE BUSQUEDA (BST) ===\n");
    printf("Elementos ordenados (Inorden): ");
    imprimirInorden(raiz);
    printf("\n");

    int buscado = 7;
    printf("Buscando %d: %s\n", buscado, buscarBST(raiz, buscado) ? "Encontrado" : "No existe");

    int noExiste = 99;
    printf("Buscando %d: %s\n", noExiste, buscarBST(raiz, noExiste) ? "Encontrado" : "No existe");

    liberarBST(raiz);
    return 0;
}
