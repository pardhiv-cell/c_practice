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
	scanf("%x%x",&num,&p);
	int c=~(num&p);
	int d=~(num&c);
	int e=~(p&c);
	int f=~(d&e);
	printf("The value is %x",f);
    return 0;
}

