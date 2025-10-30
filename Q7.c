//HARIS JAWAID 25K-3005 BSE-1B
//QUESTION 7
#include<stdio.h>

int main(){
	
	int i,j,a,n=5,space;
	char Alphabet='A';
	
	//printf("Enter no of Rows: ");
	//scanf("%d",&n);
	
	for(i=1;i<=n;i++){
		for(space=n;space>i;space--){
			printf(" ");
		}
		for(j=1;j<=2*i-1;j++){
			printf("*");
		}
		for(space=n;space>i;space--){
			printf(" ");
		}
		printf(" |  ");
		
		for(space=n;space>i;space--){
		printf(" ");
	    }
	    for(j=1;j<=2*i-1;j++){
		printf("%d",a++);
	    }
	    a=0;
	    for(space=n;space>i;space--){
			printf(" ");
		}
		printf(" |   ");
		for(space=n;space>i;space--){
		printf(" ");
	    }
	    for(j=1;j<=2*i-1;j++){
		printf("%c",Alphabet++);
	    }
	    Alphabet='A';
	    
		printf("\n");
	}
		
	return 0;
}
