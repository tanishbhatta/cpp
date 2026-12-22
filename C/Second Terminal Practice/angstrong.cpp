#include <stdio.h>
#include <math.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n=0;
	scanf("%d", &n);
	int tempn = n, power=0;
	while (tempn != 0){
		power++;
		tempn /= 10;
	}
	tempn = n;
	int sum=0, res=0;
	while (tempn != 0){
		int rem = tempn % 10;
		res = pow(rem, power);
		sum += res;
		tempn /= 10;
	}
	
	printf("Calculated Number = %d\nOriginal Number = %d\nResult = ?", sum, n);

	return 0;
}
