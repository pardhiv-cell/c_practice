/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int num1;
   	printf("Enter a numbers:");
   	scanf("%d",&num1);
   	if(num1<=100){
    printf("%d is the phone bill ",250);
   	}else{
     printf("%.2f is phone bill",(((float)num1-100)*1.25)+250);
   	}

    return 0;
}

