/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : cal
 * Sample_Input :
 * Sample_Output :
 *
 */



#include <stdio.h>
void add(int a,int b){
       printf("The sum of the numbers is %d\n",a+b);
	   return;
}
void sub(int a,int b){
        printf("The sub of the numbers is %d\n",a-b);
        return;
}
void mul(int a,int b){
        printf("The mul of the numbers is %d\n",a*b);
        return;
}
void div(int a,int b){
        printf("The div of the numbers is %d\n",a/b);
        return;
}
void rem(int a,int b){
        printf("The sum of the numbers is %d\n",a%b);
        return;
} 
int main()
{
         int a,b;
		 char op;
         printf("Enter two numbers:\n");
l1: while(scanf("%d%c%d",&a,&op,&b)!=3){
         printf("Enter only positive digits for best case:\n");
         while(getchar()!='\n');
         }
		 switch(op){
			 case '+': add(a,b);
					   break;
			 case '-': sub(a,b);
					   break;
			 case '*': mul(a,b);
					   break;
			 case '%': rem(a,b);
					   break;
			 case '/': if(b==0){
						   printf("Not possible\n");
						   goto l1;}
					   else
						   div(a,b);
					   break;
		 }
         return 0;
}

