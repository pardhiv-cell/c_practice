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
	int num,count=0;
	printf("Enter the number you want to convert\n");
	scanf("%d",&num);
	int n=num;
	while(n)
	{
		count++;
		n/=2;
	}
	int arr[count];
	for(int i=0;i<count;i++){
		arr[i]=num%2;
		num/=2;
	}
	printf("The converted binary is: ");
	for(int i=0;i<count;i++)
		printf("%d ",arr[i]);
    return 0;
}

