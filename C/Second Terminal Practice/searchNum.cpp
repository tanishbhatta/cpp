#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n = 0;
	printf("Enter the size of array: ");
	scanf("%d", &n);
	int arr[n];
	
	printf("Enter the %d numbers: ", n);
	for (int i = 0; i < n; ++i){
		scanf("%d", &arr[i]);
	}
	
	int askNum = 0;
	printf("Enter the number to search: ");
	scanf("%d", &askNum);
	
	bool numFound = false;
	for (int i = 0; i < n; ++i){
		if (arr[i] == askNum){
			numFound = true;
			printf("Number %d found at index %d in the array.", askNum, i);
		}
	}
	
	if (!numFound) printf("Element is not found in array!");

	return 0;
}
