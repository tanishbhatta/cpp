#include <stdio.h>

int main() {
    int a, b, c;

    printf("AUTHOR: TANISH BHATTA\n");
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a == b) {
        if (b == c) {
            printf("Numbers are equal.\n");
        } else {
            printf("Numbers are not equal.\n");
        }
    } else {
        printf("Numbers are not equal.\n");
    }

    return 0;
}
