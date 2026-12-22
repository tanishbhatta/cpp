#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n = 0;
	float sum = 0;
	printf("Enter the number of terms (n): ");
	scanf("%d", &n);
	
	for (int i = 1; i <= n; ++i){
		if (i == 1) printf("1");
		else printf("1/%d", i);
		if (i != n) printf(" + ");
		else printf(" = ");
		sum += 1.0/i;
	}
	printf("%g", sum);

	return 0;
}
