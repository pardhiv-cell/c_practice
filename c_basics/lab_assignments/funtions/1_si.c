/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name :si 
 * Sample_Input :1000 1 1
 * Sample_Output :1000
 *
 */


#include <stdio.h>

float simple_int(int p,int t,int r){
	return (p*t*r)/100;
}
int main()
{
	int p,t,r,si;
	printf("Enter the principle,time and rate :\n");
	while(scanf("%d%d%d",&p,&t,&r)!=3){
	printf("Enter only positive digits:\n");
	while(getchar()!='\n');
	}
	si=simple_int(p,t,r);
	printf("%d is the total amount needed to be paid to the user\n",si+p);
    return 0;
}

