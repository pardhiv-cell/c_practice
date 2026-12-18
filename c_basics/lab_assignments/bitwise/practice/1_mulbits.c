/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 11-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	unsigned int a;
	int b,c;
	scanf("%x%d%d",&a,&b,&c);
	int k=c-b+1;
	int mask=(1<<k)-1;
	a=a&~(mask<<b);
	//a=a|(mask<<b);
	//a=a^(mask<<b);
	printf("%x",a);
    return 0;
}

