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
	if(num&(1<<19))
		printf("ON");
	else
		printf("OFF");

    return 0;
}

