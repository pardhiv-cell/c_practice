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

void fun(int *ptr){
	int temp=ptr[0];
	ptr[0]=ptr[0+1];
	ptr[0+1]=temp;
}
