// swap two variables 
#include<stdio.h>
int main(){
	int num1,num2;
	printf("Enter the values of num1 & num2:");
	scanf("%d%d",&num1,&num2);
	printf("The values of num1= %d num2= %d before swap\n",num1,num2);
	int temp=num1;
	num1=num2;
	num2=temp;
	printf("The values of num1= %d num2= %d after swap\n",num1,num2);	
	return 0;
}
