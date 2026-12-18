/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 12-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
void print_bin(unsigned int a){
	for(int i=15;i>=0;i--){
		if(a&(1<<i))
			printf("1");
		else
			printf("0");
	}
}
int to_date(unsigned int d,unsigned int  m,unsigned int y){
	d<<=7;
	m<<=12;
	y=(y%100)|d|m;
	return y;
}
int extract_day(unsigned int a){
	int mask=0x1f;
	int b=(a>>7)&mask;
	return b;
}
int extract_month(unsigned int a){
	int mask=0xf;
	int b=(a>>12)&mask;
	return b;
}
int extract_year(unsigned int a){
	int mask=0x7f;
	int b=a&mask;
	return b;
}
int main()
{
	unsigned  int D,M,Y;
	printf("Enter the date in given formatd-m-y:\n");
	while(scanf("%u-%u-%u",&D,&M,&Y)!=3||D<1||D>31||M<1||M>12||Y<1900||Y>1999){
		printf("Enter the valid date please:\n");
		while(getchar()!='\n');
	}
	unsigned int k=to_date(D,M,Y);
	print_bin(k);
	printf("\n");
	unsigned int d=extract_day(k);
	unsigned int m=extract_month(k);
	unsigned int y=extract_year(k);
	printf("The date is %d-%d-%d",d,m,y);
    return 0;
}

