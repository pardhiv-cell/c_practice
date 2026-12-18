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
void my_cat(char d[],char s[]){
          int i;
		  int n=strlen(d);
		  i=n;
          for(int j=0;j<=strlen(s);j++){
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
      my_cat(d,s);
      printf("%s",d);
      return 0;
}


