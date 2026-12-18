/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 03-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :1 2 3 4 5
 *                20 is the size
 *                1 2 3 4 5
 *
 */


#include <stdio.h>

int main()
{
	int arr[5]={};
	for(int i=0;i<5;i++)
		scanf("%d",&arr[i]);
	printf("%zu is the size\n",sizeof(arr));
	for(int i=0;i<5;i++)
		printf("%d ",arr[i]);
    return 0;
}

