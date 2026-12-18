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
	int num1,num2,num3,num4;
   	printf("Enter four  numbers:");
   	scanf("%d%d%d%d",&num1,&num2,&num3,&num4);
   	if(num1>num2){
    printf("%d is the biggest number",num1);
   	}else if(num2>num3){
    printf("%d is the biggest number",num2);
    }else if(num3>num4){
     printf("%d is the biggest number",num3);
   	}else{
    printf("%d is the biggest number",num4);
    }

    return 0;
}

