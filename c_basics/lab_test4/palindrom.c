/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 26-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include "main.h"
int rev(int x){
     int rev=0;
     while(x){
         rev=rev*10+(x%10);
         x/=10;
     }
     return rev;
}


void palindrom(void){
	int x;
	printf("Enter a number\n");
	while(scanf("%d",&x)!=1){
		printf("TRY GAIN\n");
		while(getchar()!='\n');
	}
	int a=rev(x);
	if(a==x)
		printf("%d=%d is a palindrom\n",x,a);
	else
		printf("%d!=%d is not a palindrom\n",x,a);
	
	return;
}


