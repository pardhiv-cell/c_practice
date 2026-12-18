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
	unsigned int ep,sp;
	scanf("%d%d",&sp,&ep);
	//unsigned int mask=~0;
unsigned int mask=(1<<(ep-sp+1))-1;
	printf("0x%X",mask);
    return 0;
}

