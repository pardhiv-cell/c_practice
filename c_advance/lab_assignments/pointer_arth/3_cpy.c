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
 char *cpy(char *d,char *s){
          char *temp=d;
		  while(*d++=*s++);
 return temp;
 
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
      printf("%s",cpy(d,s));
      return 0;
}
 
