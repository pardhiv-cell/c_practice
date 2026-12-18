// read date in specified format and print in specified format
#include<stdio.h>
int main(){
	int day,month,year;
	printf("Enter the date in day-month-year format:");
	scanf("%2d-%2d-%4d",&day,&month,&year);
	printf("The date in required format is %d/%d/%d\n",day,month,year);
	return 0;
}

