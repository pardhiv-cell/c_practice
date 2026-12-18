/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 10-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
		int num,p;
	printf("Enter a hexa number:\n");
	scanf("%x",&num);
	if(num&(num-1))
		printf("The number is not a power of 2");
	else
		printf("The number is  a power of 2");

    return 0;
}

