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
int compare (int a){
	int b=rev(a);
	int sqrt1=a*a;
	int sqrt2=b*b;
    int c=rev(sqrt2);
	if(sqrt1==c)
		return 1;
	else
		return 0;
}
