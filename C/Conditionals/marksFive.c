#include <stdio.h>

int main() {
    printf("AUTHOR: TANISH BHATTA\n");
    float n1, n2, n3, n4, n5, total, perc;
    printf("Enter marks for English, Nepali, Math, Computer, and Science: ");
    scanf("%f%f%f%f%f", &n1, &n2, &n3, &n4, &n5);
    
    total = n1 + n2 + n3 + n4 + n5;
    perc = (total/500) * 100;
    
	printf("\nTotal = %g", total);
    printf("\nPercentage = %g%% \n", perc);
    
    if (perc > 80) printf("Distinction");
    else if (perc > 60) printf("First Division");
    else if (perc > 40) printf("Second Division");
    else if (perc > 20) printf("Third Division");
    else printf("Fail");
    
    return 0;
}