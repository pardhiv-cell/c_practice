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

int main(){
	int num,p;
	printf("Enter a hexa number:\n");
	scanf("%x",&num);
	if(num&1)
		printf("The number is odd");
	else
		printf("The number is even");
    return 0;
}

