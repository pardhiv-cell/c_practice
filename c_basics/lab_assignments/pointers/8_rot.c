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
		int a,b,c;
	scanf("%d%d%d",&a,&b,&c);
	int *ptr=&a;
	int *pt=&b;
	int *p=&c;
    *ptr=*ptr+*pt+*p;
    *p=*ptr-*pt-*p;
	*pt=*ptr-*pt-*p;
	*ptr=*ptr-*pt-*p;
	printf("The values after swap:%d %d %d",*ptr,*pt,*p);
    return 0;
}

