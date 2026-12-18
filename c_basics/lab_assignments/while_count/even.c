/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name :even 
 * Sample_Input :2 3
 * Sample_Output :even odd
 *
 */


#include <stdio.h>

int main()
{
	int n,i,j;
	printf("Enter n number:\n");
	while(scanf("%d",&n)!=1||n<1){
	printf("Enter only positive values equal to or > than 1:\n");
	while(getchar()!='\n');
	}
	j=1;
	while(j<=n){
		printf("Enter value%d:",j);
	while(scanf("%d",&i)!=1||i<0){
     printf("Enter only positive digits for optimal purpose:\n");
     while(getchar()!='\n');
     } 
	if(i%2==0){printf("The given number %d is even\n",i);}
	else{printf("The given number %d is odd\n",i);}
	j++;
	}
    return 0;
}

