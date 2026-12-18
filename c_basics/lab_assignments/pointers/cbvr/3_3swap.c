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
void swapped(int *ptr,int *pt,int *p){
	int temp=*ptr;
	*ptr=*pt;
	*pt=*p;
	*p=temp;
	return;
}
int main()
{
	int a,b,c;
	printf("Enter 3 number:\n");
	scanf("%d%d%d",&a,&b,&c);
	int *p1=&a;
	int *p2=&b;
	int *p3=&c;
	swapped(p1,p2,p3);
	printf("The swapped values :%d %d %d",*p1,*p2,*p3);
    return 0;
}


