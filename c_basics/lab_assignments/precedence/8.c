/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int c = 1,d;
	(c >= 1) ? printf(" 1 "): printf(" 2  "),printf(" 3 ");
	(c < 1) ? printf(" 1 "): printf(" 2  "),printf(" 3 ");
	d = (c >= 1) ? 1: 2,3; //d =1
	d = (c < 1) ? 1: 2,3; //d =3
	d = (c < 1) ? 1: (2,3); //d =2
	d = (c >= 1) ? 1: (2,3); //d =3
	return 0;
}

