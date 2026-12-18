/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <stdlib.h>
int main()
{
	int n;
	printf("Enter the size of the first array\n");
	scanf("%d",&n);
	int *p=(int *)malloc(sizeof(int)*n);
	if(p==NULL){
		printf("bad luck");
	exit(0);
	}
	printf("Enter the elements of the first array\n");
	for(int i=0;i<n;i++){
	scanf("%d",p+i);
	}
	int m;
	printf("Enter the second array size\n");
	scanf("%d",&m);
	int *q=(int *) malloc(sizeof(int)*m);
	if(q==NULL){
	exit(0);
	}
	printf("Enter the elements of the second array\n");
	for(int i=0;i<m;i++){
	scanf("%d",q+i);
	}
	int *t=(int *) calloc(1,sizeof(int)*(n+m));
	if(t==NULL){
		printf("bad luck");
	exit(0);
	}
	for(int i=0;i<n;i++){                                                //here you can simply use one of th already declared array
	*(t+i)=*(p+i);
	
	}
	for(int i=0;i<m;i++){
		int count=0;
		for(int j=0;j<n;j++){
			if(*(q+i)==*(t+j)){
				count++;
			}
		}
		if(count==0){
			*(t+n)=*(q+i);
			n++;
		}
	}
	for(int i=0;i<n;i++){
		int count=0;
		for(int j=0;j<n-i-1;j++){
			if(*(t+j)>*(t+j+1)){
				count++;
				int temp=*(t+j);
				*(t+j)=*(t+j+1);
				*(t+j+1)=temp;
			}
		}
		if(count==0){
		break;
		}
	}
	printf("The sorted array is:\n");
	for(int i=0;i<n;i++){
	printf("%d ",*(t+i));
	}
	free(p);
	free(t);
	free(q);
	p=q=NULL;
	t=NULL;

    return 0;
}

