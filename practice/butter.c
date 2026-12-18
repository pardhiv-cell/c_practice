/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : butter
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int n,i,j,r,l;
	scanf("%d",&n);
		l=1;
		r=2*n;
		for( i=1;i<=n;i++){
			for( j=1;j<=2*n;j++){
				//if( j==((2*n)/2)+1)
				//	printf(" ");
			if(j>l&&j<r)
				printf(" ");
			else
				printf("*");
			
			}
			l++;
			r--;
			printf("\n");

	}
		l=((2*n)/2);
		r=((2*n)/2)+1;
		for( i=n;i>0;i--){
			for( j=1;j<=2*n;j++){
				//if( j==((2*n)/2)+1)
				//	printf(" ");
				if(j<l || j>r)
					printf("*");
				else
					printf(" ");
			}
			l--;
			r++;
			printf("\n");
		}
    return 0;
}

