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
int isal(char x){
	if(x>='A' && x<='Z' || x>='a' && x<'z')
		return 1;
	else
		return 0;
}

int upper(char x){
	if(x>='A' && x<='Z')
		return 1;
	else
		return 0;
}

void alpha(void){
	printf("Enter a charecter\n");

	char c;
l1:scanf(" %c",&c);
	if(isal(c)){
		if(upper(c))
			printf("The %c charecter is an upper case and it will be converted into lower case %c\n",c,c+32);
		else
			printf("The %c charecter is an lower case and it will be converted into upper case %c\n",c,c-32);
	}else{
		getchar();
		printf("INVALID INPUT\n");
		goto l1;
	}
	return;
}

