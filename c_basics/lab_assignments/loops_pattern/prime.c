/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 20-08-2026
 * File_Name : prime
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
   	    int i,j;
        printf("Please enter the range:");
        while(scanf("%d%d",&i,&j)!=2||i<0||j<0){
        printf("Enter only numbers greater than 0.\n");
        while(getchar()!='\n');
        }
		printf("The prime numbers from %d to %d are:",i,j);
		for(i;i<=j;i++){
		int p=i,count=0;
		for(int k=2;k<=p/2;k++){
		if(p%k==0){
			count++;}
		
		}
		if(count==0)
			printf("%d ",i);
		}
	
    return 0;
}

