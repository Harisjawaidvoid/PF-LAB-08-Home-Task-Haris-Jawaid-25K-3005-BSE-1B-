//HARIS JAWAID 25K-3005 BSE-1B
//QUESTION 8
#include<stdio.h>

int main(){
	
	int i,j,no=1,student=0,empty=0;
	char seat[5][5];
	
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			if(no%2!=0){
				seat[i][j]='X';
				student++;
			}
			else{
				seat[i][j]='O';
				empty++;
			}
			no++;
		}
	}
	printf("Classroom Seating Chart:\n========================\n(X=Student, O=Empty)\n\n");
	for(i=0;i<5;i++){
		printf("Row %d ",i);
		for(j=0;j<5;j++){
			printf("%c ",seat[i][j]);
		}
		printf("\n");
	}
	
	printf("\nSummary:\nStudent Seats: %d\nEmpty Seats: %d\nTotal desk: %d",student,empty,no);

	return 0;
}
