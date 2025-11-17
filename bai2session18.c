#include <stdio.h>

void tong_hai_so(int *input1, int *input2){
	*input1 + *input2; 
}
int main() {
	int a =5;
	int b = 10;
	
	printf("a truoc swap = %d\n", a);
	printf("b truoc swap = %d\n", b);
	
	printf("\nthu tu sau khi hoan doi\n"); 
	swap2(&a, &b);
	
	printf("\na sau swap = %d\n", a);
	printf("b sau swap = %d\n", b);
	
	return 0; 
} 

void swap(int input1, int input2){
	int temp = input1;
	input1 = input2;
	input2 = temp; 
} 

void swap2(int *input1, int *input2){
	int temp = *input1;
	*input1 = *input2;
	*input2 = temp; 
} 
 
