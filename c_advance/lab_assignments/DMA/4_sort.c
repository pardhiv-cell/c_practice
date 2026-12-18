/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <stdlib.h>
int main()
{	int n;
	printf("Enter the size of the array\n");
	scanf("%d",&n);
	int *p=(int*) malloc(sizeof(int)*n);
	if(p==NULL){
	printf("BAD LUCK\n");
	}
	printf("Enter the elements:\n");
	for(int i=0;i<n;i++){
	scanf("%d",p+i);
	}
	for(int i=0;i<n;i++){
		int count=0;
		for(int j=0;j<n-i-1;j++){
			if(*(p+j)>*(p+j+1)){
				count++;
				int temp=*(p+j);
				*(p+j)=*(p+j+1);
				*(p+j+1)=temp;
			}
		}
		if(count==0){
		break;
		}
	}
	printf("The sorted array is:\n");
	for(int i=0;i<n;i++){
	printf("%d ",*(p+i));
	}
	free(p);
	p=NULL;

    return 0;
}

