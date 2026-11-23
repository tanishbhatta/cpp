#include <stdio.h>

int main() {
    float a, b, res;
    int ch;
    printf("AUTHOR: TANISH BHATTA\n");
    printf("Enter two numbers: ");
    scanf("%f%f", &a, &b);
    
    
    printf("1. Sum\n2. Difference\n3. Product\n4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf(" %d", &ch);
    
    switch (ch){
    	case 1:
    		printf("Sum = ");
			res = a + b;
			break;
		case 2:	
			printf("Difference = ");
			res = a - b;
			break;
		case 3:
			printf("Product = ");	
			res = a * b;
			break;
		case 4:	
			printf("Division = ");
			res = a / b;
			break;
		default:
			printf("Invalid Input.");
			return 0;
	}
	printf("%g", res);
    return 0;
}