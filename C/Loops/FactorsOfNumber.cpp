#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n = 0;
	printf("Enter a positive number: ");
	scanf("%d", &n);
	printf("Factors of %d = ", n);
	
	for (int i = 1; i <= n; ++i){
		int check = n/i;
		if (n == check * i){
			printf("%d", i);
			if (i != n) printf(", ");
		}
	}

	return 0;
}
