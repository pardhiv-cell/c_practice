/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 20-08-2026
 * File_Name : no loop 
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
		int i,j=1;
l1:i=1;
        while(i<=j){
		printf("*");
		i++;
		}
		printf("\n");
   		j++;
		if(j>n){
			goto l2;}
		goto l1;

l2: return 0;
}

