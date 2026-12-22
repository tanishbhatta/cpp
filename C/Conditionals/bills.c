#include <stdio.h>

int main() {
    int units;
    float bill;

    printf("AUTHOR: TANISH BHATTA\n");
    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units <= 20) {
        bill = 80.0;
    } else if (units <= 100) {
        bill = 80.0 + (units - 20) * 7.25;
    } else {
        bill = 80.0 + (80 * 7.25) + (units - 100) * 9.50;
    }

    printf("Total Electricity Bill = Rs. %.2f\n", bill);

    return 0;
}
