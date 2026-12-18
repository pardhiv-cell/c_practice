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
	int a,b;
	scanf("%d%d",&a,&b);
	int *pt=&a;
	int *p=&b;
	printf("the sum is %d",*pt+*p);
    return 0;
}

