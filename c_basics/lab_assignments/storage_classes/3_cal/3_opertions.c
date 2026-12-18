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
extern int a,b,c;
extern char op;
void add(void){
         c=a+b;
           return;
}
void sub(void){
            c=a-b;
            return;
}
void mul(void){
          c=a*b;
            return;
}
void div(void){
          c=a/b;
            return;
}
void rem(void){
           c=a%b;
            return;
}


