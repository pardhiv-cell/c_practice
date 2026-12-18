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
void pos(int arr[],int n){
	for(int i=0;i<n;i++){
		if(arr[i]==0)
			arr[i]*=0;

			if(arr[i]<0){
				arr[i]*=(-1);
			}
			}
}
int main()
{
	int n;
	printf("Enter the size if the array:\n");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements of the array:\n");
	for(int i=0;i<n;i++)
		scanf("%d",&arr[i]);
	pos(arr,n);
	for(int i=0;i<n;i++)
		printf("%d ",arr[i]);
    return 0;
}

