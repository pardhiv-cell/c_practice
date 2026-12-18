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

int isprime(int a){
	if(a<2){
		return 0;}
	int b=rev(a);
	
		for(int j=2;j<=a/2;j++){
			if(a%j==0)
				return 0;
		}
		for(int k=2;k<=b/2;k++){
			if(b%k==0)
				return 0;
		}
	
	return 1;
}
