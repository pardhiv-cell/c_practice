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
	char a,b;
	scanf("%c %c",&a,&b);
	char *pt=&a;
	char *p=&b;
	if(*pt>*p)
		printf("%c is bigger",*pt);
	else
		printf("%c is bigger",*p);
    return 0;
}

