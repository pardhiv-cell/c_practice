/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name : count
 * Sample_Input :5 3 4 2 6 8
 * Sample_Output :3
 *
 */


#include <stdio.h>
#include<limits.h>
int main()
{
	 int n,j,i,k=INT_MAX,count=0;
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
       if(i>k){count++;}
       k=i;
       j++;
       }
	   printf("count=%d\n",count);
 

    return 0;
}

