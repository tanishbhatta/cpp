#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n=0;
	printf("Enter the number of floating points: ");
	scanf("%d", &n);
	
	float arr[n] = {0.0}, sum=0.0;
	printf("Enter %d numbers: ", n);
	
	for (int i = 0; i < n; ++i){
		float getVal=0;
		scanf("%f", &getVal);
		arr[i] = getVal;
		sum += getVal;
	}
	float avg = sum/n;
	
	printf("Deviation of mean (%.2f):-\n", avg);
	for (int i = 0; i < n; ++i){
		printf("From %f = %.2f\n", arr[i], arr[i] - avg);
	}

	return 0;
}
