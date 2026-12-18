/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 12-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	unsigned int n,age=0;
	for(int i=0;i<5;i++){
l1:	scanf("%u",&n);
		if(i==4 && n>15){
			printf("The last value is only for children so only below 16\n");
			goto l1;
		}
		age|=(n&0x7f)<<7*i;
	}
	int mask =0x7f;
	for(int i=0,j=1;i<5;i++,j++){
		printf("age of %d is %d\n",j,(age>>(7*i))&mask);
	}
    return 0;
}

