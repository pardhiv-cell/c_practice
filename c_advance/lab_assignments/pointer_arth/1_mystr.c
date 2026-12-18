/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 14-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */

#include <stdio.h>

int my_length(char *arr){
	 int i;
      for( i=0;*(arr+i)!='\0';i++);
	  return i;
 }

int main()
{
     char arr[100];
     printf("Enter the string:\n");
     scanf("%[^\n]s",arr);
     printf("The length of the string is %d",my_length(arr));
     return 0;
}



