/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 20-08-2026
 * File_Name :pyd 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	 int n;
         printf("Please enter number of rows needed:\n");
         while(scanf("%d",&n)!=1||n<1){
         printf("Enter only numbers greater than 0.");
         while(getchar()!='\n');
         }
         for(int i=n;i>=1;i--){
         for(int j=1;j<=n;j++){
         if(j>=i)
             printf("* ");
         else
             printf(" ");
         }
         printf("\n");
         }

    return 0;
}

