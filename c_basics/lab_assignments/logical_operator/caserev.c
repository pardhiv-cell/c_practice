/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :caserev 
 * Sample_Input :a
 * Sample_Output :A
 *
 */


#include <stdio.h>

int main()
{
	char b;
   printf("Enter a charecter:");
   scanf("%c",&b);
   if(b>='A'&&b<='Z'){
    printf("The case reverse is %c ",b+32);
   }else{
    printf("The case reverse is %c",b-32);
   }

    return 0;
}

