//HARIS JAWAID 25K-3005 BSE-1B
//QUESTION 4
#include<stdio.h>

int main(){
	
	int i,j,count=0,seat[3][3];
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			if(seat[i][j]==0){
				count++;
				printf("Seat available at %d Row, %d Seat\n",i+1,j+1);
			}
		}
	}
	
	printf("Total Available Seats:%d",count);
	
	return 0;
}
