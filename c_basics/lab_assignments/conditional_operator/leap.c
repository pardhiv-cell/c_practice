/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :leap 
 * Sample_Input :2016
 * Sample_Output :it is a leap year
 *
 */


#include <stdio.h>

int main()
{
	 int num;
    printf("Enter a year:");
    scanf("%d",&num);
    int year=num%100;
    year%4==0?printf("Ther number %d is leap year",num):printf("Ther number %d is not a leap year",num);

    return 0;
}

