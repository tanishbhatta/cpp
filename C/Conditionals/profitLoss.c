#include <stdio.h>

int main() {
    printf("AUTHOR: TANISH BHATTA\n");
    float cp = 0, sp = 0;
    printf("Enter Cost Price (CP) and Selling Price (SP): ");
    scanf("%f%f", &cp, &sp);
    
    float temp = cp - sp;
    
    if (temp > 0) printf("Loss = %g", temp);
    else if (temp < 0) printf("Gain = %g", (-1) * temp);
    else printf("None");
    return 0;
}