/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main ()
{
	int var_1,var_2;

	char operator;

		printf("\nPlz Enter the both number for calculation in the format of num1, oper, num2 :\n");
	scanf("%d%c%d",&var_1,&operator,&var_2);

	if(operator == '+')
	{
		printf("addition of two numbers is : %d\n",var_1 + var_2);
	}else if(operator == '-'){
		printf("substraction of two numbers is : %d\n",var_1 - var_2);
	}else if(operator == '*'){
		printf("multiplcation of two numbers is : %d\n",var_1 * var_2);
	}else if(operator == '/'){
		printf("division of two numbers is : %d\n",var_1 / var_2);
	}else if(operator == '%'){
		printf("modulus of two numbers is : %d\n",var_1 % var_2);
	}else{
		printf("U have enter the wrong number or illegal variable \n Error 404 !");
	}
	return 0;
}



