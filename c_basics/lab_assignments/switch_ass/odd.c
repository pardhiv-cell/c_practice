/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-08-2026
 * File_Name :odd 
 * Sample_Input :5
 * Sample_Output :it is a odd number
 *
 */


#include <stdio.h>

int main()
{
	int num;
    printf("Enter a number");
    scanf("%d",&num);
    switch(num%2){
          case 0:printf("The number  %d is  even\n",num);
                 break;
          default:printf("It is a odd number\n");
    }
	

    return 0;
}

