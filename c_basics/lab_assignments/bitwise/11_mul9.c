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
	int num;
	printf("Enter a hexa number:\n");
	scanf("%x",&num);
	int res=(num<<3)+num;
	printf("The number is mulitiplied by 9 is %x",res);
    return 0;
}

