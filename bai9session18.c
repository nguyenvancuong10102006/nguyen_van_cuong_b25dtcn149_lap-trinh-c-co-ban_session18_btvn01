#include <stdio.h>
void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]); 
    }
    printf("\n");
}

void insertElement(int *arr, int *size, int capacity, int newValue, int position) {
   
    if (position < 0 || position > *size) {
        printf("Vi tri %d khong hop le (0..%d).\n", position, *size);
        return;
    }
    if (*size >= capacity) {
        printf("Mang da day, khong the them phan tu moi.\n");
        return;
    }

    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = newValue;

    (*size)++;
}

int main() {
   
    int capacity = 10;                
    int arr[10] = {1, 2, 3, 4, 5};   
    int size = 5;                      

    printf("Mang ban dau: ");
    printArray(arr, size);

    int newValue = 99;
    int position = 2;

    insertElement(arr, &size, capacity, newValue, position);

    printf("Mang sau khi chen %d tai vi tri %d: ", newValue, position);
    printArray(arr, size);

    return 0;
}

