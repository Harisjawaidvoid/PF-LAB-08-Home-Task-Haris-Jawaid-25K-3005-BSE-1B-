//HARIS JAWAID BSE-1B 25K-3005
//QUESTION 2

#include<stdio.h>

int main(){
	
	int i;
	int Year1[12]={12, 10, 15, 8, 5, 20, 25, 30, 10, 5, 8, 15};
	int Year2[12]={10, 12, 18, 9, 6, 22, 28, 35, 12, 7, 9, 16};
	
	for(i=0;i<12;i++){
		printf("Year 1, Month %2d: %1d\n",i+1,Year1[i]);
	}
	for(i=0;i<12;i++){
		printf("Year 2, Month %2d: %1d\n",i+1,Year2[i]);
	}

	return 0;
}
