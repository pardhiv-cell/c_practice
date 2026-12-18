/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 22-08-2026
 * File_Name :2 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
      int n,pow,bac,sum,add=1;
      printf("First enter number then its power:");
      while(scanf("%d%d",&n,&pow)!=2){
      printf("Enter two integers only:\n");
      while(getchar()!='\n');
      }
      bac=n;
      for(int i=1;i<=pow;i++){
      sum=0;
      for(int j=1;j<=n;j++){
      sum+=add;
      }
      add=sum;
      n=bac;
      }
      printf("The multiplication is %d\n",add);

    return 0;
}

