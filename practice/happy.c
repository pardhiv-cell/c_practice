/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 21-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int num;
	printf("Enter the number\n");
	int temp,count=0;
	scanf("%d",&num);
	temp=num;
	while(temp){
		count++;
		temp/=10;
	}
	int l=1;
	for(int i=1;i<=count;i++)
		l*=10;
	int mul=num*num;
	if(num==(mul%l))
			printf("It is a happy number");
	else
		printf("It is not a happy number");

    return 0;
}

