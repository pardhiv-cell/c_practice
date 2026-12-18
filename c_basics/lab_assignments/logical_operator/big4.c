/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :big4 
 * Sample_Input :2 3 4 5
 * Sample_Output :5 is the biggest
 *
 */


#include <stdio.h>

int main()
{
	int num1,num2,num3,num4;
   printf("Enter four numbers:");
   scanf("%d%d%d%d",&num1,&num2,&num3,&num4);
   if(num1>num2 && num1>num3 && num1>num4){
    printf("The biggest number is %d",num1);
   }
   else if(num2>num1 && num2>num3 && num2 >num4){
    printf("The biggest number is %d",num2);
   }else if(num3>num1 && num3>num2 && num3>num4){
    printf("The biggest number is %d",num3);
   }else{
    printf("The bigest number is %d",num4);
   }

    return 0;
}

