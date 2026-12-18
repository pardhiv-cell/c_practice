/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name :alpha 
 * Sample_Input :a
 * Sample_Output :it is a alphanumeric
 *
 */


#include <stdio.h>
int isalpha(char c){
       
           if(c>=65&&c<=90||c>=97&&c<=122||c>=48&&c<=57)
               return 1;
           else
               return 0;
       
 
}
int main()
{
         char  a;
		 int p;
        printf("Enter a charecter:\n");
         while(scanf("%c",&a)!=1){
         printf("Enter only positive digits for best case:\n");
         while(getchar()!='\n');
         }
         p=isalpha(a);
        if(p)
            printf("%c is an alphanumeric\n",a);
        else
            printf("%c is not an alphanumeric\n",a);
        return 0;
}

