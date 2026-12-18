/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :alpha 
 * Sample_Input :a
 * Sample_Output :it is alphabet
 *
 */


#include <stdio.h>

int main()
{
	char a;
   printf("Enter a charecter:");
   scanf("%c",&a);
   if(a>='A' &&a<='Z'||a>='a' && a<='z'){
    printf("The %c charecter is an alphabet",a);
   }else{
    printf("The %c charecter is not an alphabet",a);
   }

    return 0;
}

