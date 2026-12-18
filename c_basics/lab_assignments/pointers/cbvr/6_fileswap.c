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
void fun(int *);
int main()
{
	int arr[2]={2,3};
	int *pt=arr;
	fun(pt);
	for(int i=0;i<2;i++)
		printf("%d ",arr[i]);
    return 0;
}

