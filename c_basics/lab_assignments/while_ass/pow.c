/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-08-2026
 * File_Name : pow
 * Sample_Input :2 3
 * Sample_Output :8
 *
 */


#include <stdio.h>

int main()
{
	int num,pow,bac,res,sum=1;
	printf("First enter number then its power:");
	while(scanf("%d%d",&num,&pow)!=2){
	printf("Enter two integers only:\n");
	while(getchar()!='\n');	
	}
	bac=num;
	while(pow>0){
	res=0;
	while(num>0){
	res+=sum;
	num--;	
	}
	sum=res;
	num=bac;
	pow--;	
	}
	printf("The power is %d\n",res);
    return 0;
}

