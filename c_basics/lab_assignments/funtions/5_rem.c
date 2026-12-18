/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : rem
 * Sample_Input :3 2
 * Sample_Output :1
 *
 */

#include <stdio.h>
int rem(int a,int b){
      return a%b;
}
int main()
{
      int a,b;
      printf("Enter two numbers:\n");
      while(scanf("%d%d",&a,&b)!=2){
      printf("Enter only positive digits:\n");
      while(getchar()!='\n');
      }
      printf("%d is the result of modulus\n",rem(a,b));
      return 0;
}
 


