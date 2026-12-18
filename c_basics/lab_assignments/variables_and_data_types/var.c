#include<stdio.h>
int main(){
 	char a;
 	unsigned char b;
 	int c;
 	unsigned int d;
 	short int e;
 	unsigned short int f;
 	long int g;
 	unsigned long int h;
 	float i;
 	double j;
 	long double k;
 	scanf("%c%d%u%hd%hu%ld%lu%f%lf%Lf %c",&a,&c,&d,&e,&f,&g,&h,&i,&j,&k,&b);
 	printf("signed char= %c\nsigned int= %d\nunsigned int= %u\nsigned short int= %hd\nunsigned short int= %hu\nsigned long int= %ld\nunsigned long int= %lu\nfloat= %f\ndouble= %lf\nlong double= %Lf\nunsigned char=%c\n",a,c,d,e,f,g,h,i,j,k,b);
	return 0;
}
