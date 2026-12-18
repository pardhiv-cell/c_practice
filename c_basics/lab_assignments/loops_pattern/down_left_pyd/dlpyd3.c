/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 20-08-2026
 * File_Name :dlpyd 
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
       printf("Enter only numbers greater than 0.");
       while(getchar()!='\n');
       }
       int i=1;
       do{
           int j=1;
           do{
               if(j>=i)
                   printf("*");
			   else
				   printf(" ");
               j++;
           }while(j<=n);
           printf("\n");
           i++;
       }while(i<=n);

    return 0;
}

