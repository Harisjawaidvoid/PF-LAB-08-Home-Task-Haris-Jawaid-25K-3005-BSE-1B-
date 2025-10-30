//HARIS JAWAID BSE-1B 25KK-3005
//Question 3
#include<stdio.h>

int main(){
	
	int original[4][4]={{1, 0, 1, 0},{0, 1, 0, 1},{1, 1, 0, 0},{0, 0, 1, 1}};
    
    int i,j,countwhite=0,inverted[4][4];
    
    for(i=0;i<4;i++){
    	for(j=0;j<4;j++){
    		if(original[i][j]==1){
    			inverted[i][j]=0;
    			countwhite++;
			}
			else {
				inverted[i][j]=1;
			}
		}
	}
	printf("Original Image\t|Inverted Image\n");
	
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			printf("%d ",original[i][j]);
		}
		printf("\t|");
		for(j=0;j<4;j++){
			printf("%d ",inverted[i][j]);
		}
		printf("\n");
	}
	printf("\nTotal white pixels (1s) in original: %d\n", countwhite);

	return 0;
}
