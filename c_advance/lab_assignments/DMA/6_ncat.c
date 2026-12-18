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

void my_cat(char *f,char *t){

strcat(f,t);

}
int main()
{
	char *p=(char*) malloc(sizeof(char)*100);
	if(p==NULL){
	printf("BAD LUCK\n");
	}
	printf("Enter the first string:\n");
	scanf("%[^\n]s",p);
	getchar();
	char *r=(char*) malloc(sizeof(char)*100);
	if(r==NULL){
	printf("BAD LUCK\n");
	}
	printf("Enter the second string:\n");
	scanf("%[^\n]s",r);
	getchar();
	int a,b;
	printf("Enter how many char you want from 1 string\n");
	scanf("%d",&a);
	char *q=(char *) realloc(p,a);
	*(q+a)='\0';
	printf("Enter how many char you want from 2 string\n");
	scanf("%d",&b);
	char *t=(char *) realloc(r,b);
	*(t+b)='\0';
	char *f=(char *) realloc(q,a+b);
	if(f!=q||f==NULL){
		printf("BAD LUCK");
	exit(0);
	}
	 my_cat(f,t);
	 printf("The string is: %s\n",f);
	free(q);
	free(t);
	p=r=q=t=f=NULL;

	   return 0;
}

