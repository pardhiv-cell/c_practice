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
void strupr(char arr[]){
     for(int i=0;i<=strlen(arr);i++){
         if(arr[i]>='a' && arr[i]<='z')
             arr[i]-=32;
     }
}
int main()
{
     char arr[100];
     printf("Enter the string:\n");
     scanf("%[^\n]s",arr);
     strupr(arr);
     printf("%s",arr);
     return 0;
}

