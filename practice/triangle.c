/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int k=0,n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			if(j==i||j==1)
				printf("1");
			if(j>1&&j<i)
				printf("%d",k);
		}
		k++;
		printf("\n");
	}
    return 0;
}

