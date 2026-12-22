#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int age[20] = {0};
	
	printf("Enter the ages of 10 people: ");
	for (int i = 0; i < 10; ++i){
		scanf("%d", &age[i]);
	}
	
	for (int i = 0; i < 10; ++i){
		for (int j = i + 1; j < 10; ++j){
			if (age[i] > age[j]){
				int temp = age[i];
				age[i] = age[j];
				age[j] = temp;
			}
		}
	}
	
	//ascending print
	printf("Ascending Order: ");
	for (int i = 0; i < 10; ++i){
		printf("%d ", age[i]);
	}
	
	//descending print
	printf("\nDescending Order: ");
	for (int i = 9; i >= 0; --i){
		printf("%d ", age[i]);
	}

	return 0;
}
