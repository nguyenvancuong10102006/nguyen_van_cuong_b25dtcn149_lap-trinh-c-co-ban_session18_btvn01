#include <stdio.h>

int main() {
	int y = 5;
	int *ptr = &y;
	
	printf("gia tri cua y = %d\n", y);
	printf("dia chi cua y = %p\n", &y);
	
	return 0; 
} 
