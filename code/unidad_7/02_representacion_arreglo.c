/*
 * REPRESENTACIÓN DE UN ÁRBOL BINARIO MEDIANTE ARREGLO (POR NIVELES)
 * Compilar: gcc 02_representacion_arreglo.c -o rep_arreglo
 */
#include <stdio.h>

#define MAX_NODOS 15
#define VACIO -1

void inicializarArreglo(int arbol[], int tam) {
    for (int i = 0; i < tam; i++) {
        arbol[i] = VACIO;
    }
}

void imprimirRelaciones(int arbol[], int tam) {
    for (int i = 0; i < tam; i++) {
        if (arbol[i] != VACIO) {
            int izq = 2 * i + 1;
            int der = 2 * i + 2;
            printf("Indice [%d] -> Valor: %d", i, arbol[i]);

            if (i > 0) {
                printf(" | Padre: %d", arbol[(i - 1) / 2]);
            } else {
                printf(" | (Raiz)");
            }

            if (izq < tam && arbol[izq] != VACIO) printf(" | Izq: %d", arbol[izq]);
            if (der < tam && arbol[der] != VACIO) printf(" | Der: %d", arbol[der]);
            printf("\n");
        }
    }
}

int main() {
    int arbol[MAX_NODOS];
    inicializarArreglo(arbol, MAX_NODOS);

    // Nivel 0: raíz
    arbol[0] = 10;
    // Nivel 1: hijos de 10 (2*0+1 = 1, 2*0+2 = 2)
    arbol[1] = 5;
    arbol[2] = 15;
    // Nivel 2: hijos de 5 (2*1+1 = 3, 2*1+2 = 4)
    arbol[3] = 2;
    arbol[4] = 7;

    printf("=== REPRESENTACION SECUENCIAL (ARREGLO POR NIVELES) ===\n");
    imprimirRelaciones(arbol, MAX_NODOS);

    return 0;
}
