/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	char a;
   	printf("Enter a charecter:");
   	scanf("%c",&a);
    if(a>=65&& a<=90||a>=97 && a<=122){
        printf("%c is an Alphabet",a);
    }else{
        printf("%c is not an Alphabet",a);
    }

    return 0;
}

