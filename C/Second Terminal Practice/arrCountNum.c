#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int age[20];
	
	printf("Enter 10 ages of persons: ");
	for (int i = 0; i < 10; ++i){
		scanf("%d", &age[i]);
	}
	
	int lessTwen=0, greatTwen=0, greatHund=0;
	for (int i = 0; i < 10; ++i){
		if (age[i] > 100) greatHund++;
		if (age[i] > 20) greatTwen++;
		if (age[i] <= 20) lessTwen++;
	}
	
	printf("Number of people who have ages:\n<=20 is %d\n>20 is %d\n>100 is %d", lessTwen, greatTwen, greatHund);

	return 0;
}
