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
	int arr[10],*ptr;
	for(int i=0;i<10;i++){
		scanf("%d",&arr[i]);
	}
	ptr=arr;
	printf("\n");
	for(int i=0;i<10;i++){
		printf("%p ",ptr[i]);
		printf("%d ",arr[i]);
	}
    return 0;
}

