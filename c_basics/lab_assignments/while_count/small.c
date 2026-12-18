/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name :small 
 * Sample_Input :5 2 3 4 5 6
 * Sample_Output :2
 *
 */


#include <stdio.h>
#include<limits.h>
int main()
{
	int n,j,i,small=INT_MAX;
         printf("Enter n number:\n");
        while(scanf("%d",&n)!=1||n<1){
         printf("Enter only positive values equal to or > than 1:\n");
         while(getchar()!='\n');
       }
        j=1;
        while(j<=n){
        while(scanf(" %d",&i)!=1){
        printf("Enter only number for optimal purpose:\n");
         while(getchar()!='\n');
         }
       if(small>i){small=i;}
		

        j++;
        }
        printf("The smallest number =%d\n",small);
 

    return 0;
}

