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
void my_cpy(char d[],char s[]){
		 int i;
		 for( i=0;i<=strlen(s);i++){
			 d[i]=s[i];
		 }
		 d[i]='\0';
	 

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
     my_cpy(d,s);
     printf("%s",d);
     return 0;
}

