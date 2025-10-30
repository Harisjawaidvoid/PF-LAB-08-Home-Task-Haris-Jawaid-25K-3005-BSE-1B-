//HARIS JAWAID BSE-1B 25K-3005
//Question 1

#include<stdio.h>

int main(){
	
	int i,sum1,sum2,sum3;
	float avg[3];
	
	int Class1[4]={85,92,78,90};
	int Class2[4]={88,76,95,84};
	int Class3[4]={90,85,88,92};
	
    for(i=0;i<4;i++){
	sum1+=Class1[i];
	sum2+=Class2[i];
	sum3+=Class3[i];    	    	
	}
	avg[0]=(float)sum1/4;
	avg[1]=(float)sum2/4;
	avg[2]=(float)sum3/4;

    for(i=0;i<3;i++){
    	printf("Class %d Average: %f\n",i+1,avg[i]);
	}
    
	return 0;
}
