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
	printf("Enter two hexa number:\n");
	scanf("%x%x",&num,&p);
	printf("The numbers before swap %x and %x\n",num,p);
	num=num^p;
	p=num^p;
	num=num^p;
	printf("The numbers after swap %x and %x",num,p);
    return 0;
}

