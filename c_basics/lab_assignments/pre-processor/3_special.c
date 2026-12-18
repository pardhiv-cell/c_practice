/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 08-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */

#include <stdio.h>
#define SPECIAL(a) a>=' ' && a<='/'
int main()
{
	char a;
	printf("Enter a char:\n");
	scanf("%c",&a);
	if(SPECIAL(a))
		printf("It is a special char");
	else
		printf("Not a special char");
    return 0;
}

