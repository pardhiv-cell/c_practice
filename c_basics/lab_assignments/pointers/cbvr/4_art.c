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
void arth(int a,int b,int *add,int *sub,int *div,int *rem,int *mul){
	*add=a+b;
	*sub=a-b;
	*div=a/b;
	*rem=a%b;
	*mul=a*b;
}

int main()
{
int a,b;
printf("Enter two values:\n");
scanf("%d%d",&a,&b);
int add,sub,div,rem,mul;
arth(a,b,&add,&sub,&div,&rem,&mul);
printf("The sum is %d\n",add);
printf("The sub is %d\n",sub);
printf("The mul is %d\n",mul);
printf("The div is %d\n",div);
printf("The rem is %d\n",rem);
    return 0;
}

