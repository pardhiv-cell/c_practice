/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-08-2026
 * File_Name :sim 
 * Sample_Input :2+4+3
 * Sample_Output :9
 *
 */


#include <stdio.h>

int main()
{
	int n,j,i=1,sum=0;
	printf("Enter the number of digits you want to add:\n");
	while(scanf("%d",&n)!=1||n==0){
	printf("Enter valid data that is only digits.\n");
	while(getchar()!='\n');
	};
//	while(getchar()!='\n');
	printf("Enter the numbers:\n");
	while(i<=n){	
	while(scanf("%d",&j)!=n){
	printf("Enter valid data only which is numbers.\n");
	while(getchar()!='\n');
	};
	sum+=j;
	i++;
	}
	printf("The sum of the numbers is %d\n",sum);
    return 0;
}

