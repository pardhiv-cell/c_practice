/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-08-2026
 * File_Name :vowel 
 * Sample_Input :a
 * Sample_Output :it is a vowel
 *
 */


#include <stdio.h>

int main()
{
	char a;
	printf("Enter a charecter");
	scanf("%c",&a);
	switch('a'||'e'||'i'||'o'||'u'||'A'||'E'||'I'||'O'||'U'){
		case 1:printf("The charecter  %c is a vowel\n",a);
			   break;
		default:printf("It is a consonent\n");
	}
    return 0;
}

