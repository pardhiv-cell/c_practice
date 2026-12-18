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
	int arr[100]={0};
	for(int i=0;i<100;i++)
		arr[i]=i+1;
	for(int i=0;i<100;i++)
		printf("%d ",arr[i]);
	printf("\n");
	printf("The even numbers:");
	for(int i=1;i<=100;i=i+2)
		printf("%d ",arr[i]);
	printf("\n");
	printf("The odd numbers:");
	for(int i=0;i<100;i=i+2)
		printf("%d ",arr[i]);
	printf("\n");
	printf("The sum numbers:");
	for(int i=0;i<100;i++)
		printf("%d ",arr[i]+5);
	
    return 0;
}

