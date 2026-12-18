/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-08-2026
 * File_Name :sum 
 * Sample_Input :5
 * Sample_Output :15
 *
 */


#include <stdio.h>

int main()
{
	int n,sum=1;
     printf("Enter the  number:");
    while( scanf("%d",&n)!=1||n<1){
	 printf("Enter valid data that is only natural  digits.\n");
     while(getchar()!='\n');
	}
     while(n>1){
     sum+=n;           // use (n*(n+1))/2 to get it without loop
     n--;
     }
     printf("The sumation is %d\n",sum);
     return 0;

    return 0;
}

