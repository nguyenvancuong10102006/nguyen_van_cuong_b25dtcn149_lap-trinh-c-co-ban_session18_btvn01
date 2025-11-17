#include <stdio.h>

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i)); 
    }
    printf("\n");
}

void sort(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

int main() {
    int a[] = {7, 2, 6, 1, 5, 4, 3};
    int size = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau: ");
    printArray(a, size);
    
    sort(a, size);

    printf("Mang sau sap xep: ");
    printArray(a, size);

    return 0;
}

