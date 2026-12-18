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
	printf("Enter two hexa numbers:\n");
	scanf("%x%x",&num,&p);
	 p=(~p)+1;
	printf("The sub of two numbers is %x",num+p);
    return 0;
}

