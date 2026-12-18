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

 int a,b,c;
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
						  printf("The sum of the numbers is %d\n",c);            
                          break;
                case '-': sub();
						  printf("The sub of the numbers is %d\n",c);
                          break;
                case '*': mul();
						  printf("The mul of the numbers is %d\n",c);
                          break;
                case '%': rem();
						  printf("The rem of the numbers is %d\n",c);
                          break;
                case '/': if(b==0){
                              printf("Not possible\n");
                             goto l1;}
                          else
                              div();
						  printf("The div of the numbers is %d\n",c);
                          break;
}
     return 0;
}

