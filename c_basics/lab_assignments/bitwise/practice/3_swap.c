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
int fun(int,int,int,int,int,int);
void print_bin(int);
int fun(int x,int y,int n,int x1,int y1,int n1){
	int k=(n-y)+1;
	int a=(n1-y1)+1;
	int mask=(1<<k)-1;
	int mask2=(1<<a)-1;
	int l=x&(mask<<y);
	l>>=y;
	int h=x1&(mask2<<y1);
	h>>=y1;
	x&=~(mask<<y);
	x1&=~(mask2<<y1);
	x|=(h<<y);
	x1|=(l<<y1);
	printf("x1= ");
	print_bin(x1);
	printf("\n");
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
	printf("Enter the number in hexa and number positions(first small then big) must not exceed 32\n");
	scanf("%x%d%d",&x,&y,&n);
	unsigned int x1,y1,n1;
	printf("Enter number and  positions\n");
	scanf("%x%d%d",&x1,&y1,&n1);
	int a=fun(x,y,n,x1,y1,n1);
	printf("x= ");
	print_bin(a);
	return 0;
}
