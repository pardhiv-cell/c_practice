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
int rev(int a){
	int rev=0;
	while(a){
		 rev=rev*10+(a%10);
		a/=10;
	}
	return rev;
}
int main()
{
	int num,temp;
	printf("Enter the number\n");
	scanf("%d",&num);
	temp=num;
	int sum=0;
	while(temp){
		sum+=(temp%10);
		temp/=10;
	}
	int r=rev(sum);
	int mul=r*sum;	
	if(mul==num)
		printf("It is a magic number");
	else
		printf("It is not a magic number");
    return 0;
}

