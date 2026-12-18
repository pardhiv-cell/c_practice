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

int fun(int arr[],int k,int n){
	for(int i=0;i<n;i++){
		if(k==arr[i])
				return i;
				}
	return -1;
}

int main()
{
	int n;
	printf("Enter size of array\n");
	scanf("%d",&n);
	int arr[n];
	printf("Enter array elements\n");
	for(int i=0;i<n;i++) 
		scanf("%d",&arr[i]);
	int k;
	printf("Enter the number you want to search\n");
	scanf("%d",&k);
	int f=fun(arr,k,n);
	if(f==-1)
		printf("Number not found");
	else
		printf("The number %d is found at index %d",arr[f],f);
    return 0;
}

