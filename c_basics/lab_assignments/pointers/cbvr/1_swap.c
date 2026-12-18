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
void swapp(int a,int b){
	int temp=a;
	a=b;
	b=temp;
 printf("the call by value:%d %d\n",a,b);
}

void swapped(int *ptr,int *pt){
	int temp=*ptr;
	*ptr=*pt;
	*pt=temp;
	return;
}
int main()
{
	int a,b;
	scanf("%d%d",&a,&b);
	int *p1=&a;
	int *p2=&b;
	swapp(*p1,*p2);
	swapped(p1,p2);
	printf("The call by reference :%d %d",*p1,*p2);
    return 0;
}

