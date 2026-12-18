/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 08-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int a,b,c;
	scanf("%d%d%d",&a,&b,&c);
	int *ptr=&a;
	int *pt=&b;
	int *p=&c;
	if(*ptr>*pt){
		if(*ptr>*p)
			printf("The biggest is %d",*ptr);
		else
			printf("The biggest is %d",*p);
	}else{
		if(*pt>*p)
			printf("The biggest is %d",*pt);
		else
			printf("The biggest is %d",*p);
	}
    return 0;
}

