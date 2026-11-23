#include <stdio.h>

int main(){
	int a = 0, b = 0, c = 0, mid = 0;
	printf("AUTHOR: TANISH BHATTA\n");
	printf("Enter three different numbers: ");
	scanf("%d%d%d", &a, &b, &c);
	
	if (a == b && a == c){
		printf("All are equal");
		return 0;
	}
	else if ((a >= b && a <= c) || (a >= c && a <= b)) mid = a;
	else if ((b >= a && b <= c) || (b >= c && b <= a)) mid = b;
	else mid = c;
	
	printf("%d is the middle number", mid);
	return 0;
}