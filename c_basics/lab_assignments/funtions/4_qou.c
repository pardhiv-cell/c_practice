/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : quo
 * Sample_Input :3 2
 * Sample_Output :1
 *
 */


#include <stdio.h>
int quo(int a,int b){
     return a/b;
}
int main()
{
     int a,b;
     printf("Enter two numbers:\n");
     while(scanf("%d%d",&a,&b)!=2||b==0){
     printf("Enter only positive digits and dont use 0 for b:\n");
     while(getchar()!='\n');
     }
     printf("%d is the result of division\n",quo(a,b));
     return 0;
}

