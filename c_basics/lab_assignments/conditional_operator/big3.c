/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :big3 
 * Sample_Input :2 3 4
 * Sample_Output :4
 *
 */


#include <stdio.h>

int main()
{
	int num1,num2,num3;
    printf("Enter three numbers:");
    scanf("%d%d%d",&num1,&num2,&num3);
    int min=num1>num2?num1:num2;
    int max=num3>min?num3:min;
    printf("The biggest number is %d",max);

    return 0;
}

