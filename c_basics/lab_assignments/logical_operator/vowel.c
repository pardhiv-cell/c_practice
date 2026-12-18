/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name : vowel
 * Sample_Input :i
 * Sample_Output :it is a vowel
 *
 */


#include <stdio.h>

int main()
{
	char b;
   printf("Enter a charecter:");
   scanf("%c",&b);
   if( b==65||b==97||b==101||b==69||b==105||b==73||b==111||b==79||b==117||b==85){
    printf("The %c charecter is a vowel",b);
   }else{
    printf("The %c charecter is not a vowel",b);
   }

    return 0;
}

