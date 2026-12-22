 #include <stdio.h>

int main(){
	int n1 = 0, n2 = 0, great = 0;
	printf("AUTHOR: TANISH BHATTA\n");
	printf("Enter two different numbers: ");
	scanf("%d%d", &n1, &n2);
	
	if (n1 == n2){
		printf("Both are equal");
		return 0;
	}
	else if (n1 > n2) great = n1;
	else great = n2;
	
	printf("%d is greater", great);
	return 0;
}