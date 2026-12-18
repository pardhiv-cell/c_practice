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
	 char a;
   scanf("%c",&a);
   a>='A'&& a<='Z'?printf("The case reverse is %c",(int)a+32):printf("The case reverse is %c",(int)a-32);

    return 0;
}

