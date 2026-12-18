/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 14-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
int a=0xffffffff;
int *p =&a;
int count=0;
for(int i=0;i<32;i++){
if((*p>>i)  & (1))
	count++;

}
printf("The size of int is %d",count/8);
    return 0;
}

