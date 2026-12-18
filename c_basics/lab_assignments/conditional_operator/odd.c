/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :odd 
 * Sample_Input :5 
 * Sample_Output :odd number
 *
 */


#include <stdio.h>

int main()
{
	 int num;
    printf("Enter a numbers:");
    scanf("%d",&num);
    num%2==0?printf("Ther number %d is even",num):printf("Ther number %d is odd",num);

    return 0;
}

