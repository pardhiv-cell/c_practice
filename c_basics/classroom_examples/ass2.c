#include<stdio.h>
#include<limits.h>
#include<float.h>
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


//scanf("%c%c%d%u%hd%hu%ld%lu%f%lf%Lf",&a,&b,&c,&d,&e,&f,&g,&h,&i,&j,&k);

printf("The size of char is %zu\nThe Range of char is from %d to %d\n",sizeof(a),CHAR_MIN,CHAR_MAX);
printf("The size of unsigned  char is %zu\nThe Range of unsigned char is from %d to %d\n",sizeof(b),0,UCHAR_MAX);
printf("The size of int is %zu\nThe Range of int is from %d to %d\n",sizeof(c),INT_MIN,INT_MAX);
printf("The size of unsigned int is %zu\nThe Range of unsigned int is from %d to %u\n",sizeof(d),0,UINT_MAX);
printf("The size of short int is %zu\nThe Range of short int is from %hd to %hd\n",sizeof(e),SHRT_MIN,SHRT_MAX);
printf("The size of unsigned short int is %zu\nThe Range of unsigned short int is from %d to %hu\n",sizeof(f),0,USHRT_MAX);
printf("The size of long int is %zu\nThe Range of long int is from %ld to %ld\n",sizeof(g),LONG_MIN,LONG_MAX);
printf("The size of unsigned long int is %zu\nThe Range of unsigned long int is from %d to %lu\n",sizeof(h),0,ULONG_MAX);
printf("The size of float is %zu\nThe Range of float is from %lf to %lf\n",sizeof(i),FLT_MIN,FLT_MAX);
printf("The size of double is %zu\nThe Range of double is from %le to %le\n",sizeof(j),DBL_MIN,DBL_MAX);
printf("The size of long double is %zu\nThe Range of long double is from %Le to %Le\n",sizeof(k),LDBL_MIN,LDBL_MAX);
return 0;
}
/*The size of char is 1
The Range of char is from -128 to 127
The size of unsigned  char is 1
The Range of unsigned char is from 0 to 255
The size of int is 4
The Range of int is from -2147483648 to 2147483647
The size of unsigned int is 4
The Range of unsigned int is from 0 to 4294967295
The size of short int is 2
The Range of short int is from -32768 to 32767
The size of unsigned short int is 2
The Range of unsigned short int is from 0 to 65535
The size of long int is 8
The Range of long int is from -9223372036854775808 to 9223372036854775807
The size of unsigned long int is 8
The Range of unsigned long int is from 0 to 18446744073709551615
The size of float is 4
The Range of float is from 0.000000 to 340282346638528859811704183484516925440.000000
The size of double is 8
The Range of double is from 2.225074e-308 to 1.797693e+308
The size of long double is 16
The Range of long double is from 3.362103e-4932 to 1.189731e+4932
*/

