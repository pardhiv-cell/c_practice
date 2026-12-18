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

int add(int a){
	int sum;
	l1: sum=0;
	while(a){
		sum=sum+(a%10);
		a/=10;
	}
	a=sum;
	if(a/10!=0)
		goto l1;
	else 
		return a;
}

