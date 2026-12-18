/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 04-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


 #include <stdio.h>
#include <string.h>
    void  chr(int arr[],int n){
		char ar[500];
		int a,k=0,l;
		int count;
         for(int i=0;i<n;i++){
			 count=0;
			 l=arr[i];
			 int s=arr[i];
			 while(arr[i]){
				 count++;
				 l/=2;
			 }
			 for(int j=i;j<=count;j++){
			 a=s%10;
            ar[k]= a+'0';
			s/=10;
			k++;
         }
		 }

		 for(int i=0;i<n;i++)
			 printf("%d ",ar[i]);
    }
    int main()
    {    int n;
		printf("Enter the size of the array:\n");
		scanf("%d",&n);
		getchar();
         int arr[n];
        printf("Enter the string:\n");
		for(int i=0;i<n;i++)
			scanf("%d",&arr[i]);
        chr(arr,n);
        
        return 0;
    }

