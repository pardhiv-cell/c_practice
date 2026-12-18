/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <stdlib.h>

int main()
{
	int *p=(int *) malloc(sizeof(int)*1);
	printf("Enter an integer\n");
	scanf("%d",p);
	printf("The number you eantered:\n");
	printf("%d",*p);
	free(p);
	p=NULL;
    return 0;
}

