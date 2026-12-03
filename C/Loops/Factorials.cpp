#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n = 0, prod = 1;
	printf("Enter a positive integer: ");
	scanf("%d", &n);
	printf("%d! = ", n);
	
	for (int i = n; i >= 1; --i){
		printf("%d", i);
		if (i != 1) printf(" * ");
		prod *= i;
	}
	printf(" = %d", prod);

	return 0;
}
