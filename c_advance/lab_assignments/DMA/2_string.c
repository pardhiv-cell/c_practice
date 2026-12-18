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
	char *p=(char*) malloc(sizeof(char)*100);
	if(p==NULL){
	printf("BAD LUCK\n");
	}
	printf("Enter the string:\n");
	scanf("%[^\n]s",p);
	int i;
	for(i=0;p[i]!='\0';i++);
	char *q= (char *) realloc(p,i);
	if(q!=p||q==NULL){
	printf("BAD LUCK\n");\
		exit(0);
	}
	printf("The string you entered is: %s ",q);
	free(p);
	free(q);
	p=q=NULL;
    return 0;
}

