/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 03-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
int cmp(int arr[],int m,int arr2[],int n){
	if(m==n){
		for(int i=0;i<n;i++){
			if(arr[i]!=arr2[i])
				return 0;
		}
		return 1;
	}
	else
		return 0;
}
int main()
{
	int n,m;
	printf("Enter the size of first array and second array:\n");
	scanf("%d%d",&m,&n);
	int arr[m];
	int arr2[n];
	printf("Enter the elements of the first array:\n");
	for(int i=0;i<m;i++)
		scanf("%d",&arr[i]);
	printf("Enter the elements of the second array:\n");
	for(int i=0;i<n;i++)
		scanf("%d",&arr2[i]);
	int k=cmp(arr,m,arr2,n);
	if(k)
		printf("Both are same");
	else
		printf("Both are not same");
    return 0;
}

