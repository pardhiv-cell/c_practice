//to find the simple interest
#include<stdio.h>
int main(){
	double p,t,r;
	printf("Enter the Principle,Rate,Time:");
	scanf("%lf%lf%lf",&p,&t,&r);
	printf("The simple interest is : %lf\n",(p*t*r)/100);
	return 0;
}
