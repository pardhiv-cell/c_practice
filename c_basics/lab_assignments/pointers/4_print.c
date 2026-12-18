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
	int a=10,b=20,c=30;
	int *pt=&a;
	pt=&b;
	pt=&c;
	printf("%d ",*pt);
    return 0;
}

