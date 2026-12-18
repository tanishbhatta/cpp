#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int fs = 0, ss = 1;
	printf("0 1 ");
	for (int i = 0; i < 10; ++i){
		printf("%d ", fs + ss);
		int temp = fs;
		fs = ss;
		ss = temp + ss;
	}

	return 0;
}
