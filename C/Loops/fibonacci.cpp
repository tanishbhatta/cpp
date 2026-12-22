#include <stdio.h>

int main(){
	printf("AUTHOR: TANISH BHATTA\n");
	int nth = 0, fs = 0, sec = 1, nex = 0;
	printf("Enter the number of terms: ");
	scanf("%d", &nth);
	
	printf("%d %d", fs, sec);
	while (nth != 2){
		nex = fs + sec;
		fs = sec;
		sec = nex;
		printf(" %d", nex);
		nth--;
	}

	return 0;
}
