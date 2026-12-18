/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : leap
 * Sample_Input :2016 
 * Sample_Output :it is a leap year
 *
 */

#include <stdio.h>
int isleap(int a){
 
            if(a%100!=0&&a%4==0||a%400==0)
                return 1;
            else
                return 0;
 
 
}
int main()
{
           int  a,p;
          printf("Enter a year:\n");
           while(scanf("%d",&a)!=1){
           printf("Enter only positive digits for best case:\n");
           while(getchar()!='\n');
           }
           p=isleap(a);
          if(p)
              printf("%d is a leap year\n",a);
          else
              printf("%d is not a leap year\n",a);
          return 0;
}
