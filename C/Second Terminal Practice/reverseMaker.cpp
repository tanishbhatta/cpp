#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int n = 0;
	scanf("%d", &n);
	
	int tempn = n, rev = 0;
	while (tempn != 0){
		int rem = tempn % 10;
		rev = 10 * rev + rem;
		printf("%d\n", rev);
		tempn /= 10;
	}
	
	printf("Old value = %d\nNew value (Reversed) = %d", n, rev);
	return 0;
}
