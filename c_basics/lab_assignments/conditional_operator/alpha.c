/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :alpha 
 * Sample_Input :a
 * Sample_Output :it is a alphabet
 *
 */


#include <stdio.h>

int main()
{
	char a;
    printf("Enter a charecter:");
    scanf("%c",&a);
    int b= (int)a;
    (b>=97 && b<=122) || (b>=65&&b<=90)?printf("The char %c is alphabet",a):printf("The char %c is not a alphabet",a);


    return 0;
}

