/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 20-08-2026
 * File_Name : count
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	 int n,count=0;
        printf("Please enter number of rows needed:");
        while(scanf("%d",&n)!=1||n<1){
        printf("Enter only numbers greater than 0.\n");
        while(getchar()!='\n');
        }
        for(int i=n;i>=1;i--){
        for(int j=n;j>=1;j--){
        if(j>=i){
			count++;
            printf("%d ",count);
		}
        }
        printf("\n");
        }

    return 0;
}

