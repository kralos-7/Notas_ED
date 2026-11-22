/*
 * MÉTODO DE ORDENAMIENTO SHELL (SHELL SORT)
 * Compilar: gcc 02_shell.c -o shell
 */
#include <stdio.h>

void shellSort(int arr[], int n) {
    int gap, i, j, temp;
    
    // Iniciar con un salto grande, y reducirlo a la mitad en cada ciclo
    for (gap = n / 2; gap > 0; gap /= 2) {
        
        // Aplicar ordenamiento por inserción para este salto específico
        for (i = gap; i < n; i++) {
            temp = arr[i];
            j = i;
            
            // Desplazar los elementos mayores hacia la derecha según el gap
            while (j >= gap && arr[j - gap] > temp) {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            
            // Colocar el elemento en su posición correcta dentro del subgrupo
            arr[j] = temp;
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
    int datos[] = {35, 33, 42, 10, 14, 19, 27, 44};
    int n = sizeof(datos) / sizeof(datos[0]);

    printf("=== METODO SHELL ===\n");
    printf("Arreglo original: ");
    imprimir_arreglo(datos, n);

    shellSort(datos, n);

    printf("Arreglo ordenado: ");
    imprimir_arreglo(datos, n);

    return 0;
}
