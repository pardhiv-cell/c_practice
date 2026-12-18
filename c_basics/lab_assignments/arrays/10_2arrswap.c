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
	printf("Enter the size of two arrays:\n");
	scanf("%d",&n);
	int arr1[n];
	int arr2[n];
	printf("Enter the elements of the array 1:\n");
	for(int i=0;i<n;i++)
		scanf("%d",&arr1[i]);
	printf("Enter the elements of the second array:\n");
	for(int i=0;i<n;i++)
		scanf("%d",&arr2[i]);
	for(int i=0;i<n/2;i++){
		int temp=arr1[i];
		arr1[i]=arr1[n-1-i];
		arr1[n-1-i]=temp;
	}
	for(int i=0;i<n/2;i++){
          int temp=arr2[i];
          arr2[i]=arr2[n-1-i];
          arr2[n-1-i]=temp;
      }
	for(int i=0;i<n;i++){
          int temp=arr1[i];
          arr1[i]=arr2[i];
          arr2[i]=temp;
      }
	for(int i=0;i<n;i++)
		printf("%d ",arr1[i]);
	printf("\n");
	for(int i=0;i<n;i++)
          printf("%d ",arr2[i]);
		

    return 0;
}

