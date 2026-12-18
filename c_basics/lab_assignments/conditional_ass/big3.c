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
	int num1,num2,num3;
   	printf("Enter three numbers:");
   	scanf("%d%d%d",&num1,&num2,&num3);
   	if(num1>num2){
    printf("%d is the biggest number",num1);
   	}else if(num2>num3){
    printf("%d is the biggest number",num2);
    }else{
     printf("%d is the biggest number",num3);
   	}

    return 0;
}

