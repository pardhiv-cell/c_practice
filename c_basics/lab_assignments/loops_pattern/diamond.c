/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 21-08-2026
 * File_Name : diamond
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
		int l=n,r=n;
        for(int i=1;i<=n;i++){
        for(int j=1;j<=((2*n)-1);j++){
        if(j>=l&&j<=r)
			printf("*");
		else
			printf(" ");
        }
        printf("\n");
		l--;
		r++;
        }
		l++;
		r--;
		 for(int i=1;i<n;i++){
          for(int j=1;j<=((2*n)-1);j++){
          if(j>l&&j<r)
              printf("*");
          else
              printf(" ");
          }
          printf("\n");
          l++;
          r--;
          }

		
  

    return 0;
}

