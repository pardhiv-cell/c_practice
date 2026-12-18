/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 25-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include "class.h"

int rev(int a){
	int rev=0;
	while(a){
		rev=rev*10+(a%10);
		a/=10;
	}
	a=rev;
	return a;
}
