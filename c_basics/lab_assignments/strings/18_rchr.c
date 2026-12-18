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
	#include<limits.h>
    int  chr(char arr[],int k){
		int b=INT_MIN;
         for(int i=0;arr[i]!='\0';i++){
             if(arr[i]==k){
				 if(arr[i]>b)
					 b=i;
			 }
                 
         }
		 if(b==INT_MIN)
			 return -1;

         return b;
 }
int main()
    {
         char arr[100];
        printf("Enter the string:\n");
        scanf("%[^\n]s",arr);
        char k;
        printf("Enter the charecter you want to find(HINT:last come first found):\n");
        scanf(" %c",&k);
        int l=chr(arr,k);
        if(l==-1)
            printf("Not found\n");
        else
            printf("The index is %d",l);
        return 0;
}

