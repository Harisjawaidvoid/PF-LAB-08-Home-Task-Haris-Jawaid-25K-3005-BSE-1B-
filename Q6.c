//HARIS JAWAID 25K-3005 BSE-1B
//QUESTION 6
#include<stdio.h>

int main(){
	
	int i,j,a,space;
	char Alphabet='A';
	
	for(i=1;i<=5;i++){
		for(space=5;space>i;space--){
			printf(" ");
		}
		for(j=1;j<=i;j++){
			printf("*");
		}
		
		printf(" |  ");
		
		for(space=5;space>i;space--){
		printf(" ");
	    }
	    for(j=1;j<=i;j++){
		printf("%d",a++);
	    }
	    a=0;
	    
		printf(" |   ");
		
		for(space=5;space>i;space--){
		printf(" ");
	    }
	    for(j=1;j<=i;j++){
		printf("%c",Alphabet++);
	    }
	    Alphabet='A';
	    
		printf("\n");
	}

	return 0;
}
