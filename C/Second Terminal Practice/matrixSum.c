#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int matA[3][3] = {0}, matB[3][3] = {0};
	
	printf("Enter Value for matrix A: ");
	for (int i = 0; i < 3; ++i){
		for (int j = 0; j < 3; ++j){
			scanf("%d", &matA[i][j]);
		}
	}
	printf("Enter Value for matrix B: ");
	for (int i = 0; i < 3; ++i){
		for (int j = 0; j < 3; ++j){
			scanf("%d", &matB[i][j]);
		}
	}
	
	printf("Matix Sum: \n");
	for (int i = 0; i < 3; ++i){
		for (int j = 0; j < 3; ++j){
			printf("%d ", matA[i][j] + matB[i][j]);
		}
		printf("\n");
	}

	return 0;
}
