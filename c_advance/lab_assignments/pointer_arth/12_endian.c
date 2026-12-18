/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 14-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
int a=0x12345678;
int *p=&a;
if((*p & ~(0xffff))==0x12340000){
	printf("The architecture is little endian"); 
}else{
	printf("The architecture is big endian");
}
    return 0;
}

