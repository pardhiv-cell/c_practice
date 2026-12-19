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
int count=0;
int my_str(char *p,char *q){
 int i, j;
     int a=0; 
     for (i = 0; *(p+i) != '\0'; i++)
     {
         for (j = 0; *(q+j) != '\0'; j++)
         {
             if (*(p+(i + j)) != *(q+j))
                 break;
        }
         
         if (*(q+j) == '\0'){
           count=1;
			 return i ;
		 }
     }
      count=0;
      return a;



}

void my_replace(char *p,char *q,char *w){
int a;	
l1: a=my_str(p,q);
if(count==0){
printf("Not found\n");
return;
}
for(int k=0;k<strlen(w)-strlen(q);k++){
for(int j=strlen(p);j>=a+(strlen(q));j--){
*(p+j+1)=*(p+j);
}
}
for(int z=0;w[z]!='\0';z++,a++){
	*(p+a)=*(w+z);
}
a=my_str(p,q);
if(count==1){
goto l1;
}
}

int main()
{
	char *p=(char *) malloc(sizeof(char)*100);
	if(p==NULL){
	printf("BAD LUCK\n");
	exit(0);
	}
	printf("Enter the main string:\n");
	scanf("%[^\n]s",p);
	getchar();
	
	char *q=(char *) malloc(sizeof(char)*100);
	if(q==NULL){
	printf("BAD LUCK\n");
	exit(0);
	}
	printf("Enter the replace string:\n");
	scanf("%[^\n]s",q);
	getchar();

	char *w=(char *) malloc(sizeof(char)*100);
	if(p==NULL){
	printf("BAD LUCK\n");
	exit(0);
	}
	printf("Enter the replaced string:\n");
	scanf("%[^\n]s",w);
	getchar();

	my_replace(p,q,w);
	printf("The replaced string is %s\n",p);
	free(p);
	free(q);
	free(w);
	p=q=w=NULL;
    return 0;
}

