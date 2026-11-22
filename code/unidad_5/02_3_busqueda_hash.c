/*
 * MÉTODO DE BÚSQUEDA POR TABLA HASH (CON ENCADENAMIENTO ABIERTO)
 * Compilar: gcc 03_busqueda_hash.c -o busqueda_hash
 */
#include <stdio.h>
#include <stdlib.h>

#define TAM_TABLA 10

// Nodo para manejar colisiones mediante listas enlazadas
typedef struct NodoHash {
    int clave;
    int valor;
    struct NodoHash *siguiente;
} NodoHash;

// La Tabla Hash es un arreglo de punteros a nodos
NodoHash *tabla[TAM_TABLA];

void inicializarTabla() {
    for (int i = 0; i < TAM_TABLA; i++) {
        tabla[i] = NULL;
    }
}

// Función Hash simple (operación módulo)
int funcionHash(int clave) {
    int indice = clave % TAM_TABLA;
    return (indice < 0) ? indice + TAM_TABLA : indice;
}

// Insertar un par clave-valor en la tabla hash
void insertarHash(int clave, int valor) {
    int indice = funcionHash(clave);
    
    // Verificar si la clave ya existe para actualizar su valor
    NodoHash *actual = tabla[indice];
    while (actual != NULL) {
        if (actual->clave == clave) {
            actual->valor = valor;
            return;
        }
        actual = actual->siguiente;
    }
    
    // Crear nuevo nodo e insertarlo al inicio de la lista del casillero
    NodoHash *nuevo = (NodoHash*)malloc(sizeof(NodoHash));
    if (nuevo == NULL) {
        printf("Error de asignacion de memoria.\n");
        return;
    }
    nuevo->clave = clave;
    nuevo->valor = valor;
    nuevo->siguiente = tabla[indice];
    tabla[indice] = nuevo;
}

// Buscar un nodo por su clave; retorna el puntero al nodo o NULL si no existe
NodoHash* buscarHash(int clave) {
    int indice = funcionHash(clave);
    NodoHash *actual = tabla[indice];
    
    while (actual != NULL) {
        if (actual->clave == clave) {
            return actual; // ¡Encontrado!
        }
        actual = actual->siguiente;
    }
    return NULL; // No encontrado
}

void imprimirTabla() {
    for (int i = 0; i < TAM_TABLA; i++) {
        printf("Casillero [%d]: ", i);
        NodoHash *actual = tabla[i];
        while (actual != NULL) {
            printf("(Clave: %d, Valor: %d) -> ", actual->clave, actual->valor);
            actual = actual->siguiente;
        }
        printf("NULL\n");
    }
}

void liberarTabla() {
    for (int i = 0; i < TAM_TABLA; i++) {
        NodoHash *actual = tabla[i];
        while (actual != NULL) {
            NodoHash *temp = actual;
            actual = actual->siguiente;
            free(temp);
        }
        tabla[i] = NULL;
    }
}

int main() {
    inicializarTabla();

    // Insertamos elementos (15 y 25 generan colisión en el casillero 5)
    insertarHash(15, 100);
    insertarHash(25, 200);
    insertarHash(32, 300);
    insertarHash(47, 400);

    printf("=== BUSQUEDA POR TABLA HASH ===\n");
    imprimirTabla();

    int claveBuscada = 25;
    printf("\nBuscando clave %d...\n", claveBuscada);
    NodoHash *resultado = buscarHash(claveBuscada);

    if (resultado != NULL) {
        printf("Resultado: Clave %d encontrada con valor = %d (en casillero %d)\n",
               resultado->clave, resultado->valor, funcionHash(claveBuscada));
    } else {
        printf("Resultado: La clave %d no existe en la tabla.\n", claveBuscada);
    }

    liberarTabla();
    return 0;
}
