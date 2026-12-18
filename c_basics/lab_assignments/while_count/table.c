/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name : table
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int n,j,i;
         printf("Enter n number:\n");
         while(scanf("%d",&n)!=1||n<1){
         printf("Enter only positive values equal to or > than 1:\n");
         while(getchar()!='\n');
         }
        j=1;
        while(j<=n){
			printf("Enter x number:");
        while(scanf(" %d",&i)!=1){
        printf("Enter only number for optimal purpose:\n");
       while(getchar()!='\n');
         }
       int k=1;
	   while(k<=10){
	   printf("%d * %d = %d\n",i,k,i*k);
	   k++;
	   }
       
        j++;
        }
        
 

    return 0;
}

