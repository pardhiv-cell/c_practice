/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 04-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */

#include<stdio.h>
#include<string.h>
void my_ncat(char d[],char s[],int n){
           int i;
           int k=strlen(d);
           i=k;
           for(int j=0;j<n;j++){
               d[i]=s[j];
               i++;
          }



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
	   printf("Enter the number of char you want to concatinate:\n");
	   int n;
	   scanf("%d",&n);
       my_ncat(d,s,n);
       printf("%s",d);
       return 0;
}

