/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :big3 
 * Sample_Input :2 3 4
 * Sample_Output :4 is the biggest
 *
 */


#include <stdio.h>

int main()
{
	 int num1,num2,num3;
   printf("Enter three numbers:");
   scanf("%d%d%d",&num1,&num2,&num3);
   if(num1>num2 && num1>num3){
    printf("The biggest number is %d",num1);
   }
   else if(num2>num1 && num2>num3){
    printf("The biggest number is %d",num2);
   }else{
    printf("The biggest number is %d",num3);
   }

    return 0;
}

