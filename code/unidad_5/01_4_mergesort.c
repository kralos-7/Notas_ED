/*
 * MÉTODO DE ORDENAMIENTO MERGESORT (ORDENAMIENTO POR MEZCLA)
 * Compilar: gcc 04_mergesort.c -o mergesort
 */
#include <stdio.h>
#include <stdlib.h>

void mezclar(int arr[], int izquierda, int medio, int derecha) {
    int i, j, k;
    int n1 = medio - izquierda + 1;
    int n2 = derecha - medio;

    // Crear arreglos temporales
    int *izqArr = (int*)malloc(n1 * sizeof(int));
    int *derArr = (int*)malloc(n2 * sizeof(int));

    if (izqArr == NULL || derArr == NULL) {
        printf("Error de asignacion de memoria.\n");
        free(izqArr);
        free(derArr);
        return;
    }

    for (i = 0; i < n1; i++) izqArr[i] = arr[izquierda + i];
    for (j = 0; j < n2; j++) derArr[j] = arr[medio + 1 + j];

    i = 0; 
    j = 0; 
    k = izquierda;
    
    // Mezclar los arreglos temporales de vuelta en el arreglo original
    while (i < n1 && j < n2) {
        if (izqArr[i] <= derArr[j]) {
            arr[k++] = izqArr[i++];
        } else {
            arr[k++] = derArr[j++];
        }
    }
    
    // Copiar los elementos restantes si queda alguno
    while (i < n1) arr[k++] = izqArr[i++];
    while (j < n2) arr[k++] = derArr[j++];

    free(izqArr);
    free(derArr);
}

void mergeSort(int arr[], int izquierda, int derecha) {
    if (izquierda < derecha) {
        // Encontrar el punto medio para dividir el arreglo
        int medio = izquierda + (derecha - izquierda) / 2;

        // Ordenar recursivamente la primera mitad y la segunda mitad
        mergeSort(arr, izquierda, medio);
        mergeSort(arr, medio + 1, derecha);

        // Mezclar las mitades ya ordenadas
        mezclar(arr, izquierda, medio, derecha);
    }
}

void imprimir_arreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int datos[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(datos) / sizeof(datos[0]);

    printf("=== METODO MERGESORT ===\n");
    printf("Arreglo original: ");
    imprimir_arreglo(datos, n);

    mergeSort(datos, 0, n - 1);

    printf("Arreglo ordenado: ");
    imprimir_arreglo(datos, n);

    return 0;
}
