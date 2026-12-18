#include <stdio.h>

int main(){
    int a=0, b=0, c=0, max=0;
    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);

    if (a > b && a > c) max = a;
    else if (b > a && b > c) max = b;
    else if (c > a && c > b) max = c;
    else printf("Numbers are same.");
    
    printf("%d is the greatest.", max);
    return 0;
}
