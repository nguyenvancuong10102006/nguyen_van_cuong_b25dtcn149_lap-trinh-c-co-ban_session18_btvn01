#include <stdio.h>

int tim_kiem_phan_tu(int *arr, int size, int value){
	for(int i = 0;i < size; i++) {
		if(*(arr + i) == value) {
			return i; 
		} 
	} 
	return -1;  
}
int main() {
	int numbers[] = {1, 2, 3, 4, 5, 6, 7};
	int size = sizeof(numbers) / sizeof(numbers[0]);
	
	int value = 7;
	
	int  pos = tim_kiem_phan_tu(numbers, size, value);
	
	if(pos != -1){
		printf("gia tri %d nam o vi tri: %d\n",value, pos); 
	} else {
		printf("khong tim thay gia tri %d trong mang\n", value); 
	}
	return 0; 
} 

 
