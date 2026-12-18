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

#define MAX(n,m) n>m?n:m
#define MAXED(a,b,c,d) \
	MAX((MAX(a,b)),(MAX(c,d)))
int main()
{
	int a,b,c,d;
	printf("Enter 4 numbers:\n");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	int e=MAXED(a,b,c,d);
	printf("The biggest value is %d",e);
    return 0;
}

