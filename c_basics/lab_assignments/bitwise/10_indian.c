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
	unsigned int a=0xaabbccdd;
//	printf("Enter a hexanumber:\n");
//	scanf("%x",a);
	a=(a<<24)|(a>>24)|((a<<8) & 0xff0000)|((a>>8)&0xff00);
	printf("The conversion is %x",a);
    return 0;
}

