#include <stdio.h>
void sum(int *a, int *b, int *result){
	*result = *a + *b; 
} 
int main() {
	int a = 5;
	int b = 10;
	int result;
	
	sum(&a, &b, &result);
	
	printf("tong cua %d va %d la %d\n", a, b, result);
	return 0; 
} 
