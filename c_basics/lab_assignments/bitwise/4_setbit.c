/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 10-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
		int num,p;
	printf("Enter a hexa number:\n");
	scanf("%x",&num);
	int count=0;
	for(int i=0;i<32;i++){
	    if(num&(1<<i))
				count++;

	}
	printf("%d is the number of ones",count);

    return 0;
}

