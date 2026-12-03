#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	printf("First 20 terms of the series:\n");
	for (int i = 0; i < 20; ++i){
		printf("%d ", 2 * i + 1);
	}
	return 0;
}