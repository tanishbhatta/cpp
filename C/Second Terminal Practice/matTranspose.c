#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int mat[3][4] = {0};
	printf("Enter elements of the Matrix:\n");
	
	for (int i = 0; i < 3; ++i){
		for (int j = 0; j < 4; ++j){
			scanf("%d", &mat[i][j]);
		}
	}
	
	//original
	printf("Original Matrix:\n");
	for (int i = 0; i < 3; ++i){
		for (int j = 0; j < 4; ++j){
			printf("%d ", mat[i][j]);
		}
		printf("\n");
	}
	//transposed
	printf("\nTransposed Matrix:\n");
	for (int i = 0; i < 4; ++i){
		for (int j = 0; j < 3; ++j){
			printf("%d ", mat[j][i]);
		}
		printf("\n");
	}

	return 0;
}
