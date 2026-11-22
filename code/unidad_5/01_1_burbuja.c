/*
 * MÉTODO DE ORDENAMIENTO BURBUJA (BUBBLE SORT)
 * Con optimización de bandera de intercambio.
 * Compilar: gcc 01_burbuja.c -o burbuja
 */
#include <stdio.h>

void burbuja(int arr[], int n) {
    int i, j, temp;
    int hubo_cambio;
    
    for (i = 0; i < n - 1; i++) {
        hubo_cambio = 0; // Asumimos que ya está ordenado
        
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Intercambio (Swap)
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                
                hubo_cambio = 1; // Hubo un movimiento, repetimos
            }
        }
        // Si no hubo cambios en esta pasada, terminamos antes
        if (hubo_cambio == 0) {
            break;
        }
    }
}

void imprimir_arreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int datos[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(datos) / sizeof(datos[0]);

    printf("=== METODO BURBUJA ===\n");
    printf("Arreglo original: ");
    imprimir_arreglo(datos, n);

    burbuja(datos, n);

    printf("Arreglo ordenado: ");
    imprimir_arreglo(datos, n);

    return 0;
}
