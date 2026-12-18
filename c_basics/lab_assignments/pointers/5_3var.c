/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 08-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int a=30;
	int *ptr=&a;
	int *pt=&a;
	int *p=&a;
	printf("%d\n",*ptr);
	printf("%d\n",*pt);
	printf("%d\n",*p);
	a=50;
	printf("%d\n",*ptr);
	printf("%d\n",*pt);
	printf("%d\n",*p);
	*pt=70;
	printf("%d\n",*ptr);
	printf("%d\n",*pt);
	printf("%d\n",*p);
    return 0;
}

