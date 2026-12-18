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
void add(void);
void sub(void);
void mul(void);
void div(void);
void rem(void);
extern int a,b;
extern char op;
void add(void){
          printf("The sum of the numbers is %d\n",a+b);
          return;
  }
  void sub(void){
           printf("The sub of the numbers is %d\n",a-b);
           return;
  }
  void mul(void){
           printf("The mul of the numbers is %d\n",a*b);
           return;
  }
  void div(void){
           printf("The div of the numbers is %d\n",a/b);
           return;
  }
  void rem(void){
           printf("The sum of the numbers is %d\n",a%b);
           return;
}

