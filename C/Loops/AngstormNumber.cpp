#include <stdio.h>
#include <math.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n = 0;
	printf("Enter a number: ");
	scanf("%d", &n);
	
	int temp1 = n, p = 0;
	while (temp1 > 0){
		temp1 /= 10;
		p++;
	}
	
	int temp2 = n, sum = 0;
	while (temp2 > 0){
		int rem = temp2 % 10;
		sum += pow(rem, p);
		temp2 /= 10;
	}
	
	if (sum == n) printf("It is an angstorm number.");
	else printf("It is not an angstrom number.");
	

	return 0;
}
