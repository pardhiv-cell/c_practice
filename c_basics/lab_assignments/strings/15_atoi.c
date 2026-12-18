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
    void  chr(char arr[]){
		int n=strlen(arr);
		int ar[n];
         for(int i=0;i<=strlen(arr);i++){
            ar[i]= arr[i]-'0';
         }

		 for(int i=0;i<n;i++)
			 printf("%d ",ar[i]);
    }
    int main()
    {
         char arr[100];
        printf("Enter the string:\n");
        scanf("%s",arr);
        chr(arr);
        
        return 0;
    }

