#include <stdio.h>

int deleteElement(int *arr, int size, int position) {
    if (position < 0 || position >= size) {
        printf("Vi tri %d khong hop le (0..%d).\n", position, size - 1);
        return size; 
    }

    for (int i = position; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }


    return size - 1;
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[10] = {10, 20, 30, 40, 50};
    int size = 5;

    printf("Mang ban dau: ");
    printArray(arr, size);

    int position = 2;

    size = deleteElement(arr, size, position);

    printf("Mang sau khi xoa tai vi tri %d: ", position);
    printArray(arr, size);

    return 0;
}

