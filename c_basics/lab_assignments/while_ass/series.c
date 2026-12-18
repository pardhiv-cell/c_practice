/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-08-2026
 * File_Name :series 
 * Sample_Input :1
 * Sample_Output :1
 *
 */


#include <stdio.h>

int main()
{
	int i=1,n;
	printf("Enter a number greater than zero for optimal purpose:");
	while(scanf("%d",&n)!=1||n<0){
	printf("Enter only integers only.");
	while(getchar()!='\n');
	}
	while(i<=n){
	
	if(i%2==0){
	printf("- %d/%d ",1,i);
	}else{ if(i==1){
		printf("%d ",1);}else{
	printf("+ %d/%d ",1,i);
	}}
	i++;
	}

    return 0;
}

