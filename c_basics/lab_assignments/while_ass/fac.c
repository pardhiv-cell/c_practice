/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-08-2026
 * File_Name :fac 
 * Sample_Input :5
 * Sample_Output :120
 *
 */


#include <stdio.h>

int main()
{
	int n,fac=1;
	printf("Enter the factorial number:");
	while(scanf("%d",&n)!=1||n<0){
	 printf("Enter valid data that is only positive digits.\n");
	 while(getchar()!='\n');
	}
	while(n>1){
	fac*=n;
	n--;
	}
	printf("The factorial is %d\n",fac);
    return 0;
}

