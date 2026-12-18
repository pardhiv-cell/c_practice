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
   int  chr(char arr[],int k){
       int n=strlen(arr);
        for(int i=0;i<=strlen(arr);i++){
            if(arr[i]==k)
				return i;
        }
		return -1;
   }
   int main()
   {
        char arr[100];
       printf("Enter the string:\n");
       scanf("%[^\n]s",arr);
	   char k;
	   printf("Enter the charecter you want to find(HINT:first come first found):\n");
	   scanf(" %c",&k);
       int l=chr(arr,k);
       if(l==-1)
		   printf("Not found\n");
	   else
		   printf("The index is %d",l);
       return 0;
   }
      
