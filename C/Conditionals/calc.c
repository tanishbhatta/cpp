#include <stdio.h>

int main(){
    printf("Welcome to Our Calculator!\n");
    while (1){
        int age=0;
        printf("Enter your age: ");
        scanf("%d", &age);
        if (age < 18){
            printf("NIKAL LAUDE!");
            return 0;
        }
        
        // asking user
        int choice=0;
        printf("CHOICES:\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\nEnter your choice (e.g. 1): ");
        scanf("%d", &choice);

        // input two numbers
        int a=0, b=0, res=0;
        printf("Enter two numbers: ");
        scanf("%d%d", &a, &b);

        // condition match
        switch (choice){
            case 1:
                res = a + b;
                break;
            case 2:
                res = a - b;
                break;
            case 3:
                res = a * b;
                break;
            case 4:
                if (b == 0){
                    printf("Undefined answer!\n");
                    return 0;
                }
                res = a / b;
                break;
            default:
                printf("Invalid option, please try again!\n");
                break;
        }
        printf("Result = %d\n", res);
        int cho=0;
        printf("Do you want to continue the program?\n1. Continue\n2. End\n-> ");
        scanf("%d", &cho);
        if (cho != 1) break;
    }
    return 0;
}