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
   unsigned int n;
   scanf("%x,",&n);
	int count=0,i;
	n|=1;
	while(n!=0){
		n=n<<1;
		count++;
	}
	int res=count/8;
	printf("The size is %d",res);
    return 0;
}

