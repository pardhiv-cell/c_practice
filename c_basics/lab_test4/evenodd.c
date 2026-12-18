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

void even(void){
	int x;
	printf("Enter a number\n");

	while(scanf("%d",&x)!=1){
		printf("Try again\n");
		while(getchar()!='\n');
	}
	if(x%2==0)
		printf("%d is an even number\n",x);
	else
		printf("%d is an odd number\n",x);

	return;
}

