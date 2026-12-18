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
#define BUBBLE_SORT(x,y) x>y?1:0
int main()
{
	int n;
	printf("Enter the the size of the array:\n");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++)
		scanf("%d",&arr[i]);
	for(int i=0;i<n;i++){
		int count=0;
		for(int j=0;j<n-i-1;j++){
		if(BUBBLE_SORT(arr[j],arr[j+1])){
			count++;
			int temp=arr[j];
			arr[j]=arr[j+1];
			arr[j+1]=temp;
		}
		}
		if(count==0)
			break;
	}
	for(int i=0;i<n;i++)
		printf("%d ",arr[i]);
    return 0;
}

