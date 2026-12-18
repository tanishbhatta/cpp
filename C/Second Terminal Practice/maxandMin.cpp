#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int arr[20] = {0}, max, min;
	
	printf("Enter 10 numbers: ");
	for (int i = 0; i < 10; ++i){
		scanf("%d", &arr[i]);
	}
	
	for (int i = 0; i < 10; ++i){
		if (arr[i] > max) max = arr[i];
		if (arr[i] < min) min = arr[i];
	}
	
	printf("MAXIMUM = %d\nMINUMUM = %d", max, min);
	return 0;
}
