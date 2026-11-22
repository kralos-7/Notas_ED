/*
 * MÉTODO DE BÚSQUEDA SECUENCIAL (LINEAL)
 * Compilar: gcc 01_busqueda_secuencial.c -o busqueda_secuencial
 */
#include <stdio.h>

// Retorna el índice del elemento si lo encuentra, o -1 si no existe
int busquedaSecuencial(int arr[], int n, int objetivo) {
    for (int i = 0; i < n; i++) {
        // Comparamos el elemento actual con el valor buscado
        if (arr[i] == objetivo) {
            return i; // ¡Encontrado! Retornamos su posición
        }
    }
    
    // Si termina el ciclo y no retornó nada, el elemento no está
    return -1;
}

void imprimir_arreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int datos[] = {14, 7, 42, 23, 9, 18};
    int n = sizeof(datos) / sizeof(datos[0]);
    int buscado = 23;

    printf("=== BUSQUEDA SECUENCIAL ===\n");
    printf("Arreglo: ");
    imprimir_arreglo(datos, n);
    printf("Valor a buscar: %d\n", buscado);

    int posicion = busquedaSecuencial(datos, n, buscado);

    if (posicion != -1) {
        printf("Resultado: El elemento %d se encuentra en el indice: %d\n", buscado, posicion);
    } else {
        printf("Resultado: El elemento %d no existe en el arreglo.\n", buscado);
    }

    return 0;
}
