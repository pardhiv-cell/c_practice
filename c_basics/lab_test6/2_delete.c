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
	int n,s,j=0,p=0;
	printf("Enter the size of the array:\n");
	scanf("%d",&n);
	int arr[n];
	int arr2[n];
	printf("Enter the elements of the array:\n");
	for(int i=0;i<n;i++)
		scanf("%d",&arr[i]);


	for(int i=0;i<n;i++){
		for( j=0;j<n;j++){
			if(arr[i]!=arr2[j]){
				arr2[p]=arr[i];
				p++;
			}
		}
	}

	for(int i=0;i<n;i++)
		printf("%d ",arr2[i]);





	return 0;

	
}

