#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	printf("The Even Numbers from 2 to 100 are:\n");
	int n = 0;
	while (n < 100){
		n += 2;
		printf("%d ", n);
	}
	return 0;
}