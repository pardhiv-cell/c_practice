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
#include <string.h>
   void rev(char arr[]){
       int n=strlen(arr);
        for(int i=0;i<=n/2;i++){
            int temp = arr[i];
            arr[i]=arr[n-i-1];
            arr[n-i-1]=temp;
        }
   }
int cmp(char arr[],char revs[]){
	for(int i=0;i<=strlen(revs);i++){
		if(arr[i]!=revs[i])
			return 0;
	}
	return 1;
}
 int main()
   {
       char arr[100];
       printf("Enter the string:\n");
       scanf("%s",arr);
	   char revs[100];
	   for(int i=0;i<strlen(arr);i++)
		   revs[i]=arr[i];
       rev(arr);
	   int p=cmp(arr,revs);
	   if(p)
		   printf("%s is a palindrome",arr);
	   else
		   printf("%s is not a palindrome",revs);
	   
       return 0;
   }
