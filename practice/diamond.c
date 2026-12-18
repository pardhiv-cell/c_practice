/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 28-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int n;
	scanf("%d",&n);
	int l=1,r=n;
	for(int i=1;i<=2*n-1;i++){
		for(int j=1,k=0;j<=2*n-1;j++){
			if(j<r)
				printf(" ");
			else{
				k++;
				printf("*");
				if(k==2*l-1)
					break;
			}
		}
		if(i<n){
			r--;
			l++;
		}
		else{
			r++;
			l--;
		}
		printf("\n");
	}

    return 0;
}

