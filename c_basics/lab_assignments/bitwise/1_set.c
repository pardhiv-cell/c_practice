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
	printf("Enter the hexa number and position:\n");
	scanf("%x%d",&num,&p);
	printf("%x is the set value\n",num|(0x1<<p));
	printf("%x is the clear value\n",num&~(0x1<<p));
	printf("%x is the toggle value\n",num^(0x1<<p));
    return 0;
}

