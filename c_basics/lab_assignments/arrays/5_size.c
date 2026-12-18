/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 02-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int size;
	scanf("%d",&size);
	int arr[size]={1,2,3};
	for(int i=0;i<size;i++)
		scanf("%d",&arr[i]);
	for(int i=0;i<size;i++)
		printf("%d ",arr[i]);
    return 0;
}

