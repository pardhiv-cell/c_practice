//print in requied pattern
#include<stdio.h>

int main(){
	int num;
	printf("Enter a 4 digit number:");
	scanf("%4d",&num);
	printf("%d\b\b\b      \n",num);
	printf("%d\b\b        \n",num);
	printf("%d\b         \n",num);
	printf("%d          \n",num);
	printf("%d\b\b\b       \n",num);
 	printf("%d\b\b  \r \n",num);
	printf("%d\b \r  \n",num);
	printf("%d\r   \n",num);
return 0;
}
