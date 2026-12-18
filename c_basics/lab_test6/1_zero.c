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
	int n,count=0;
	printf("enter the size of the array:\n");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements of the array:\n");
	for(int i=0;i<n;i++)
		scanf("%d",&arr[i]);
	for(int i=0;i<n;i++){
		if(arr[i]==0){
			count++;
				continue;
		}
		else
			printf("%d ",arr[i]);
	}
	for(int i=0;i<count;i++)
		printf("0 ");


    return 0;
}

