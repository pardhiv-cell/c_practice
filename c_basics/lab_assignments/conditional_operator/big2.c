/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :big2 
 * Sample_Input :2 3
 * Sample_Output :3
 *
 */


#include <stdio.h>

int main()
{
	int num1,num2;
    printf("Enter two numbers:");
    scanf("%d%d",&num1,&num2);
    int max=num1>num2?num1:num2;
    printf("The biggest number is %d",max);

    return 0;
}

