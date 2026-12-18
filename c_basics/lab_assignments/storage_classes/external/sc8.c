/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 31-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
int gang(){
	extern int a;
}
int leader(){
	extern int a;
}
int nani(){
	extern int a;
}
int a=10;
int main()
{
	printf("%d",a);
	gang();
	leader();
	nani();
    return 0;
}

