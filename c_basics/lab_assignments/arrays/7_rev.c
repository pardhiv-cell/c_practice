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
	printf("enter the size of the array\n");
	scanf("%d",&n);
	int rev[n];
	printf("Enter the array elements:\n");
	for(int i=0;i<n;i++)
		scanf("%d",&rev[i]);
	for(int i=n-1;i>=0;i--)
		printf("%d ",rev[i]);
    return 0;
}

