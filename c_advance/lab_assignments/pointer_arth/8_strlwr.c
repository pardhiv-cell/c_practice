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
#include <string.h>
char *my_up(char *arr){
     for(int i=0;i<=strlen(arr);i++){
         if(*(arr+i)>='A' && *(arr+i)<='Z')
             *(arr+i)+=32;
     }
	 return arr;
}
int main()
{
     char arr[100];
     printf("Enter the string:\n");
     scanf("%[^\n]s",arr);
   char *p=  my_up(arr);
     printf("%s\n",p);
     return 0;
}

