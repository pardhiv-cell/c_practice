/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :mag 
 * Sample_Input :-1
 * Sample_Output :1
 *
 */


#include <stdio.h>

int main()
{
	 int num;
    printf("Enter a number:");
    scanf("%d",&num);
    num>0?printf("Ther magnitude of %d is %d",num,num*1):printf("The magnitude of %d is %d",num,num*(-1));

    return 0;
}

