#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int a=0, b=0, c=0, middle=0;
	printf("Enter the three numbers: ");
	scanf("%d%d%d", &a, &b, &c);
	
	if ((a >= b && a <=c) || (a <= c && a >= b)) middle = a;
	else if ((b >= a && b <= c) || (b <= c && b >= a)) middle = b;
	else middle = c;
	
	printf("%d is the middle number.", middle);

	return 0;
}
