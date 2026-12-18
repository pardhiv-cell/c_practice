/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :oneint 
 * Sample_Input :c='3',b='4',v='5'
 * Sample_Output :345
 *
 */


#include <stdio.h>

int main()
{
	 char c,b,d;
    printf("Enter c,b,d characters:");
    scanf("%c%c%c",&c,&b,&d);
    int i = ((c-'0')*100)+((b-'0')*10)+(d-'0');
    printf("The combined value of the charecters is %d\n",i);


    return 0;
}

