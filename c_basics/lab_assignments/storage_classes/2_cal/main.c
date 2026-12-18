/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 31-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
int a,b;
char op;
void add(void);
 void sub(void);
 void mul(void);
 void div(void);
 void rem(void);
 int main()
 {
           
           printf("Enter two numbers:\n");
 l1: while(scanf("%d %c%d",&a,&op,&b)!=3){
           printf("Enter only positive digits for best case:\n");
           while(getchar()!='\n');
           }
           switch(op){
               case '+': add();
                         break;
               case '-': sub();
                         break;
               case '*': mul();
                         break;
               case '%': rem();
                         break;
               case '/': if(b==0){
                             printf("Not possible\n");
                             goto l1;}
                         else
                             div();
                         break;
 }
 	return 0;
 }
