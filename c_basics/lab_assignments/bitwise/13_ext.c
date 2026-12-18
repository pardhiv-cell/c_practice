/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 11-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
int fun(int x,int y,int n,int p){
	int k=(p-n)+1;
	int mask=(1<<n)-1;
	int l=y&mask;
	x&=~(mask<<k);
	x|=(l<<k);
	return x;
}
void print_bin(int a){
	for(int i=31;i>=0;i--){
		if(a&(1<<i)){
				printf("1");
				}
				else
				printf("0");
				}
}
				
int main()
{
	unsigned int x,y,n,p;
	scanf("%x%x%d%d",&x,&y,&n,&p);
	int a=fun(x,y,n,p);
	print_bin(a);
	return 0;
}

