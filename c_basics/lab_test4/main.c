/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 26-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include "main.h"


int main()
{
l1:menu();
	int x;
	while(scanf("%d",&x)!=1||x<1 || x>4){
		printf("Wrong Input ! Please given  enter integers only\n");
		while(getchar()!='\n');
	}
	switch(x){
		case 1: even();
				goto l1;
				break;
		case 2: palindrom();
				goto l1;
				break;
		case 3: alpha();
				goto l1;
				break;
		case 4: printf("Thank you\n");
				break;
	}
    return 0;
}

