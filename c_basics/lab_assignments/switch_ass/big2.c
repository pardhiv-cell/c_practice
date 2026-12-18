/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-08-2026
 * File_Name :big 2 
 * Sample_Input :2 3
 * Sample_Output :3 is the biggest
 *
 */


#include <stdio.h>

int main()
{
	int num1,num2;
    printf("Enter two numbers:");
    scanf("%d%d",&num1,&num2);
    switch(num1>num2){
         case 1:printf("The number %d is the Biggest\n",num1);
                break;
		 default:printf("%d is the Biggest\n",num2);
    }
    

    return 0;
}

