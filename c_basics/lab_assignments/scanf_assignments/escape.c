// escape char
#include<stdio.h>
int main(){
	printf("hello world\n\n");
	printf("hello world\b\b  \n");
	printf("hello world\r  hello\n");
	printf("hello\tworld");
	printf("hello\vworld");
	printf("\0hello world");
	printf("hello world\a");
	return 0;
}	
