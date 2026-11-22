/*
 * MÉTODO DE BÚSQUEDA BINARIA (DICOTÓMICA)
 * Nota: Requiere que el arreglo esté estrictamente ordenado.
 * Compilar: gcc 02_busqueda_binaria.c -o busqueda_binaria
 */
#include <stdio.h>

// Retorna el índice del elemento si lo encuentra, o -1 si no existe
int busquedaBinaria(int arr[], int n, int objetivo) {
    int bajo = 0;
    int alto = n - 1;
    
    while (bajo <= alto) {
        // Evita desbordamientos calculando el punto medio de forma segura
        int medio = bajo + (alto - bajo) / 2;
        
        if (arr[medio] == objetivo) {
            return medio; // ¡Encontrado!
        }
        
        if (arr[medio] < objetivo) {
            bajo = medio + 1; // Descartar mitad izquierda
        } else {
            alto = medio - 1; // Descartar mitad derecha
        }
    }
    
    return -1; // Elemento no encontrado
}

void imprimir_arreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int datos[] = {3, 11, 24, 37, 52, 68, 90}; // Estrictamente ordenado
    int n = sizeof(datos) / sizeof(datos[0]);
    int buscado = 37;

    printf("=== BUSQUEDA BINARIA ===\n");
    printf("Arreglo ordenado: ");
    imprimir_arreglo(datos, n);
    printf("Valor a buscar: %d\n", buscado);

    int posicion = busquedaBinaria(datos, n, buscado);

    if (posicion != -1) {
        printf("Resultado: Elemento %d encontrado en el indice: %d\n", buscado, posicion);
    } else {
        printf("Resultado: El elemento %d no se encuentra en el arreglo.\n", buscado);
    }

    return 0;
}
