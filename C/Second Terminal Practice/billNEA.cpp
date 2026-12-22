#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	float insUnit=0, base=80, abv20=7.25, abv100=9.5, total=0;
	
	printf("Number of Units Consumed: ");
	scanf("%f", &insUnit); //150
	
	if (insUnit > 100){
		float ex100 = insUnit - 100;
		float ex20 = insUnit - 20 - ex100;
		total = base + ex20 * abv20 + ex100 * abv100;
	}else if (insUnit > 20){
		float ex20 = insUnit - 20;
		total = base + ex20 * abv20;
	}else total = base;
	
	printf("Total Cost is %.2f", total);

	return 0;
}
