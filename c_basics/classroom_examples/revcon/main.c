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

int main()
{
	int a,b;
	printf("Enter the range\n");
	scanf("%d%d",&a,&b);
	for(int i=a;i<=b;i++){
		if(rev(i)<i)
				continue;
		int valid=compare(i);
		if(valid){
			int prime=isprime(i);
			if(prime){
				int ad=add(i);
				int eve=even(ad);
				if(eve)
					printf("%d = %d is an even number\n",i,add(i));
				else
					printf("%d = %d is and odd number\n",i,add(i));
			}
		/*	else
				printf("One of %d and %d is not prime\n",i,rev(i));*/
		}
	}
    return 0;
}

