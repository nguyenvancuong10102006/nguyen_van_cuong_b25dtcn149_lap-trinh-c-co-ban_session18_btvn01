#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];
    char *pInput, *pReverse;
    int length;

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
   
    inputString[strcspn(inputString, "\n")] = '\0';

    length = strlen(inputString);

    pInput = inputString + length - 1; 
    pReverse = reverseString;          

    while (pInput >= inputString) {
        *pReverse = *pInput; 
        pReverse++;
        pInput--;
    }
    *pReverse = '\0'; 

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

