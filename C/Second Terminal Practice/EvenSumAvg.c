#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int age[20];
	
	printf("Enter 10 ages of persons: ");
	for (int i = 0; i < 10; ++i){
		scanf("%d", &age[i]);
	}
	
	int lessTwen=0, betweenTwenHund=0;
	for (int i = 0; i < 10; ++i){
		if (age[i] <= 20) lessTwen++;
		if (age[i] > 20 && age[i] < 100) betweenTwenHund++;
	}
	
	printf("Number of people who have ages:\n<=20 is %d\n>20 and <100 is %d", lessTwen, betweenTwenHund);

	return 0;
}