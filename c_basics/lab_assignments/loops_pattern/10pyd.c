/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 20-08-2026
 * File_Name : 10pyd
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	 int n;
      printf("Please enter number of rows needed:");
      while(scanf("%d",&n)!=1||n<1){
      printf("Enter only numbers greater than 0.\n");
      while(getchar()!='\n');
      }
      for(int i=1;i<=n;i++){
      for(int j=1;j<=n;j++){
      if(j<=i){
	  if(j==i||i%2==0&&j%2==0||i%2!=0&&j%2!=0)
		  printf("1");
	  else{printf("0");}
	  
	  }
      }
      printf("\n");
      }

    return 0;
}

