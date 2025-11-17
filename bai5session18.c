#include <stdio.h>

void updateElement(int *arr, int size, int newValue, int index) {
    if (index < 0 || index >= size) {
        printf("Chi so %d khong hop le (0..%d).\n", index, size - 1);
        return;
    }
    arr[index] = newValue;
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);  
    }
    printf("\n");
}

int main() {

    int numbers[] = {10, 20, 30, 40, 50};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printf("nhap mang ban dau: ");
    printArray(numbers, size);

    int newValue = 99;
    int indexToUpdate = 2;  
    updateElement(numbers, size, newValue, indexToUpdate);

    printf("nhap mang sau cap nhat: ");
    printArray(numbers, size);

    return 0;
}

