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
	int num,pattern,temp;
	printf("Enter the number\n");
	scanf("%x",&num);
	printf("Enter the pattern\n");
	scanf("%x",&pattern);
	temp=pattern;
	int cout=0,count=0;
	while(temp){
		cout++;
		temp>>=1;
	}
	temp=0;
	int mask=(1<<cout)-1;
	while(num){
		temp=num&mask;
		if(pattern==temp){
			count++;
		num>>=cout;
		}else{
		num>>=1;
		}
	}
	printf("The number times it repeated is %d",count);


    return 0;
}

