/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 11-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int a;
	scanf("%x",&a);
	for(int i=31;i>=0;i--){
		if(a&(1<<i)){
				a^=(1<<i);
		}
		else
			a^=(1<<i);
	}
	a+=1;
	printf("%x",a);
    return 0;
}

