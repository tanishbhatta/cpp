#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int mat[3][3] = {0}, sum=0;
	printf("Enter the elements: ");
	for (int i = 0; i < 3; ++i){
		for (int j = 0; j < 3; ++j){
			scanf("%d", &mat[i][j]);
		}
	}
	for (int i = 0; i < 3; ++i){
		for (int j = 0; j < 3; ++j){
			printf("%d ", mat[i][j]);
		}
		printf("\n");
	}
	for (int i = 0; i < 3; ++i){
		for (int j = 0; j < 3; ++j){
			if (i == j || i + j == 2) sum += mat[i][j];
		}
	}
	printf("Sum of all diagonals = %d", sum);

	return 0;
}
