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
	int num,p,res;
	printf("Enter a hexa number:\n");
	scanf("%x%x",&num,&p);
	 res=(-num-p)*(-1);
	printf("The sum is %x",res);

    return 0;
}

