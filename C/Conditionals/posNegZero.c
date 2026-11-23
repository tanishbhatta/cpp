#include <stdio.h>

int main(){
	int n = 0;
	printf("AUTHOR: TANISH BHATTA\n");
	printf("Enter a number: ");
	scanf("%d", &n);
	
	if (n == 0) printf("Zero");
	else if (n > 0) printf("Positive number");
	else printf("Negative number");
	return 0;
}