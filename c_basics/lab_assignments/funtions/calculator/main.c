/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 25-08-2026
 * File_Name : main
 * Sample_Input :
 * Sample_Output :
 *
 */


#include "calculator.h"

int main()
{
	int a,b;
	char op;
l1:while(scanf("%d %c%d",&a,&op,&b)!=3){
		printf("Enter valid data\n");
		while(getchar()!='\n');
	}
	switch(op){
		case '+':add(a,b);
				 break;
		case'-':sub(a,b);
				break;
		case'*':mul(a,b);
				break;
		case'%':rem(a,b);
				break;
		case'/':if(b==0){
				printf("not possible.try again\n");
				goto l1;
				}
				else
					div(a,b);
				break;
	}
	return 0;
}

