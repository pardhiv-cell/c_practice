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
   	if(num1<0){
    printf("%d is a negative number ",num1);
   	}else if(num1>0){
    printf("%d is a positive number",num1);
   	}else{
     printf("%d is a zero",num1);
   	}

    return 0;
}

