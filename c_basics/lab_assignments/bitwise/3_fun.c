/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 10-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
void print_bin(int num,int b){
	for(int i=b*8-1;i>=0;i--){
		if(num&(1<<i))
			printf("1");
		else
			printf("0");
	}
	return;
}
void print_char(int num,int b){
	for(int i=b*8-1;i>=0;i--){
		if(num&(1<<i))
			printf("1");
		else
			printf("0");
	}
	return;
}
int main()
{
		int num;
		char ch;
		float fl;
		double du;
	printf("Enter a hexa number:\n");
	scanf("%x %c",&num,&ch);
	int b=sizeof(num);
	int c=sizeof(ch);
	print_bin(num,b);
	printf("\n");
	print_char(num,c);
    return 0;
}

