#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int arr[10] = {0};
	printf("Enter 10 numbers: ");
	for (int i = 0; i < 10; ++i){
		int getVal=0;
		scanf("%d", &getVal);
		arr[i] = getVal;
	}
	
	for (int i = 0; i < 10; ++i){
		printf("%d\t", arr[i]);
	}

	return 0;
}
