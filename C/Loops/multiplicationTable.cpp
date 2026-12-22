#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	printf("Enter a number: ");
	int n = 0;
	scanf("%d", &n);
	
	for (int i = 1; i <= 10; ++i){
		int prod = n * i;
		printf("%d x %d = %d\n", n, i, prod);
	}

	return 0;
}
