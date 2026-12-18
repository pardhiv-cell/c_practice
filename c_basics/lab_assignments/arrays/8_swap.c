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
	int n;
	printf("Enter the size of the array:\n");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements of the array\n");
	for(int i=0;i<n;i++)
		scanf("%d",&arr[i]);
	for(int i=0;i<n/2;i++){
		int temp=arr[i];
		arr[i]=arr[n-1-i];
		arr[n-1-i]=temp;
	}
	for(int i=0;i<n;i++)
		printf("%d ",arr[i]);

    return 0;
}

