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
 int  ncmp(char *d,char *s,int n){
     int a;
    for(int i=0;i<n;i++){
          if(*(d+i)!=*(s+i)){
            a=*(d+i)-*(s+i);
            return a;
          }
      }
      return 0;
}

int main()
 {
         char d[100];
         printf("Enter the destination string:\n");
         scanf("%[^\n]s",d);
         getchar();
         char s[100];
         printf("Enter the source string:\n");
         scanf("%[^\n]s",s);
		 int n;
		 printf("Enter the number of char you want to compare:\n");
		 scanf("%d",&n);
         int p=ncmp(d,s,n);
         if(p==0)
             printf("Both are same");
         else if(p>0)
             printf("%s is bigger",d);
         else
             printf("%s is bigger",s);
 
         return 0;
}



