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
	int year;
   	printf("Enter the year:");
   	scanf("%d",&year);
   	int yea= year%100;
    if(yea%4==0){
        printf("%d is a leap year",year);
    }else{
        printf("%d is not a leap year",year);
    }

    return 0;
}

