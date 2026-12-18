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
  void strlwr(char arr[]){
      for(int i=0;i<=strlen(arr);i++){
          if(arr[i]>='A' && arr[i]<='Z')
              arr[i]+=32;
      }
}
int main()
{
      char arr[100];
      printf("Enter the string:\n");
     scanf("%[^\n]s",arr);
     strlwr(arr);
     printf("%s",arr);
     return 0;
}

