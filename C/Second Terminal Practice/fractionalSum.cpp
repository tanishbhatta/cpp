#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n=0;
	float sum=0;
	scanf("%d", &n);
	
	for (int i = 0; i < n; ++i){
		sum += 1.0/(i+1);
		printf("1/%d", i+1);
		if (i < n-1) printf(" + ");
		else printf(" = ");
	}
	printf("Answer = %.2f", sum);

	return 0;
}
