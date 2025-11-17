#include <stdio.h>

void in_mang(int *arr, int size){
	for(int i = 0; i < size; i++){
	printf("phan tu thu %d la: %d\n", i, *(arr + i));
    }
} 
int main() {
	int numbers[] ={5, 10, 15, 20, 25};
	
	int size = sizeof(numbers) / sizeof(numbers[0]);
	
	in_mang(numbers, size);
	return 0; 
 
} 
