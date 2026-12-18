// find the average of 4 digits
#include<stdio.h>
int main(){
	float num1,num2,num3,num4;
	printf("Enter 4 numbers:");
	scanf("%f%f%f%f",&num1,&num2,&num3,&num4);
	printf("The average of the four numbers is: %.3f\n",(num1+num2+num3+num4)/4);
	return 0;
}
