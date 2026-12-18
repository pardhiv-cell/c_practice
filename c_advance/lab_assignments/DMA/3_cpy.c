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
#include <string.h>
int main()
{	char a[]="kernel";
	char *p=(char*) malloc(sizeof(char)*100);
	if(p==NULL){
	printf("BAD LUCK\n");
	}
	strcpy(p,a);
	int i;
	for(i=0;p[i]!='\0';i++);
	char *q= (char *) realloc(p,i+1);
	if(q!=p||q==NULL){
	printf("BAD LUCK\n");\
		exit(0);
	}

	char *r=(char*) malloc(sizeof(char)*100);
	if(p==NULL){
	printf("BAD LUCK\n");
	}
	strcpy(r,p);
	int j;
	for(j=0;p[j]!='\0';j++);
	char *t= (char *) realloc(r,j+1);
	if(r!=t||r==NULL){
	printf("BAD LUCK\n");\
		exit(0);
	}
	printf("The string output is:%s\n",t);
	free(q);
	free(t);
	p=q=r=t=NULL;

    return 0;
}

