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
 void my_ncpy(char d[],char s[],int n){
          int i;
          for( i=0;i<n;i++){
             d[i]=s[i];
          }
         d[strlen(d)]='\0';
 
 
}
int main()
{
      char d[100];
      char s[40];
      printf("Enter the destination string:\n");
      scanf("%[^\n]s",d);
      getchar();
      printf("Enter the source string:\n");
      scanf("%[^\n]s",s);
	  printf("Enter the number of char you want to transfer:\n");
	  int n;
	  scanf("%d",&n);
      my_ncpy(d,s,n);
      printf("%s",d);
      return 0;
}
 

