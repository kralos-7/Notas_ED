/*
 * MÉTODO DE ORDENAMIENTO QUICKSORT (PARTICIÓN DE LOMUTO)
 * Compilar: gcc 03_quicksort.c -o quicksort
 */
#include <stdio.h>

void intercambiar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int particion(int arr[], int bajo, int alto) {
    int pivote = arr[alto]; // Elegimos el último elemento como pivote
    int i = (bajo - 1);     // Índice del elemento más pequeño
    
    for (int j = bajo; j <= alto - 1; j++) {
        // Si el elemento actual es menor o igual al pivote
        if (arr[j] <= pivote) {
            i++; // Incrementar el índice del elemento menor
            intercambiar(&arr[i], &arr[j]);
        }
    }
    // Colocar el pivote en su posición correcta
    intercambiar(&arr[i + 1], &arr[alto]);
    return (i + 1);
}

void quicksort(int arr[], int bajo, int alto) {
    if (bajo < alto) {
        // Obtener el índice de partición (el pivote ya está en su lugar)
        int pi = particion(arr, bajo, alto);
        
        // Ordenar recursivamente los elementos antes y después de la partición
        quicksort(arr, bajo, pi - 1);  // Sub-lista izquierda
        quicksort(arr, pi + 1, alto);  // Sub-lista derecha
    }
}

void imprimir_arreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int datos[] = {10, 80, 30, 90, 40, 50, 70};
    int n = sizeof(datos) / sizeof(datos[0]);

    printf("=== METODO QUICKSORT ===\n");
    printf("Arreglo original: ");
    imprimir_arreglo(datos, n);

    quicksort(datos, 0, n - 1);

    printf("Arreglo ordenado: ");
    imprimir_arreglo(datos, n);

    return 0;
}
