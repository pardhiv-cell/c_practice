/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-08-2026
 * File_Name :cal 
 * Sample_Input :3+4
 * Sample_Output :7
 *
 */


#include <stdio.h>

int main()
{
	int num1,num2;
	char op;
	printf("Enter the expression:");
	scanf("%d%c%d",&num1,&op,&num2);
	switch(op){
		case '+':printf("The sum of %d %c %d is %d\n",num1,op,num2,num1+num2);
			   break;
		case '-':printf("The diff of %d %c %d is %d\n",num1,op,num2,num1-num2);
               break;
 
 	    case '*':printf("The mul of %d %c %d is %d\n",num1,op,num2,num1*num2);
               break;
 
 	    case '%':printf("The mod of %d %c %d is %d\n",num1,op,num2,num1%num2);
               break;
 
	    case '/':if(num1==0){printf("Not possible\n");
				 break;}
			   printf("The div of %d %c %d is %d\n",num1,op,num2,num1/num2);
               break;


	
	
	}
    return 0;
}

