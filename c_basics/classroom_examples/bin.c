/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-08-2026
 * File_Name :bin 
 * Sample_Input :13
 * Sample_Output :1101
 *
 */


#include <stdio.h>

int main()
{
	int n,revbin=0,bin=0,q,rem;
	scanf("%d",&n);
	while(n>0){
	q=n/2;
	rem=n%2;
	revbin=(revbin*10)+rem;
	n=q;
	if(n==1){
		revbin=(revbin*10)+rem;
		n--;
		
	}
	}
	
	while (revbin>0){
	
	bin=(bin*10)+(revbin%10);
	revbin/=10;
	
	
	}
	printf("%d\n",bin);

    return 0;
}

