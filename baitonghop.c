#include <stdio.h>

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i)); 
    }
    printf("\n");
}

void insertElement(int *arr, int *size, int pos, int value) {
    for (int i = *size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*size)++;
}

void deleteElement(int *arr, int *size, int pos) {
    for (int i = pos; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}

void updateElement(int *arr, int size, int pos, int value) {
    if (pos >= 0 && pos < size) {
        arr[pos] = value;
    }
}

int main() {
    int arr[100];
    int size = 0;
    int choice, pos, value;

    do {
        printf("\n--- Quan ly danh sach so nguyen ---\n");
        printf("1. Them phan tu\n");
        printf("2. Xoa phan tu\n");
        printf("3. Cap nhat phan tu\n");
        printf("4. Hien thi mang\n");
        printf("5. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap vi tri can them: ");
                scanf("%d", &pos);
                printf("Nhap gia tri: ");
                scanf("%d", &value);
                insertElement(arr, &size, pos, value);
                break;
            case 2:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &pos);
                deleteElement(arr, &size, pos);
                break;
            case 3:
                printf("Nhap vi tri can cap nhat: ");
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                updateElement(arr, size, pos, value);
                break;
            case 4:
                printf("Mang hien tai: ");
                printArray(arr, size);
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 5);

    return 0;
}

