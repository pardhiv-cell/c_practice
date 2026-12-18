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
	int a=10;
	float b=20;
	double c=30;
	int *p=&a;
	float *pt=&b;
	double *ptr=&c;
	printf("%d is the value\n",a);
	printf("%zu is the value\n",sizeof(a));
	printf("%p is the value\n",a);
	printf("%p is the value\n",p);
	printf("%d is the value\n",*p);
	printf("%zu is the value\n",sizeof(p));
	printf("%f is the value\n",b);
	printf("%zu is the value\n",sizeof(b));
	printf("%p is the value\n",b);
	printf("%f is the value\n",*pt);
	printf("%p is the value\n",pt);
	printf("%zu is the value\n",sizeof(pt));
	printf("%ld is the value\n",c);
	printf("%zu is the value\n",sizeof(c));
	printf("%p is the value\n",c);
	printf("%ld is the value\n",*ptr);
	printf("%p is the value\n",ptr);
	printf("%zu is the value\n",sizeof(ptr));
    return 0;
}

