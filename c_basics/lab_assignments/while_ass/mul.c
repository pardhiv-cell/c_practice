/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-08-2026
 * File_Name : mul
 * Sample_Input :2 3
 * Sample_Output :6
 *
 */


#include <stdio.h>

int main()
{
	int mul,mup,res=0;
	printf("Enter two number:");
	while(scanf("%d%d",&mul,&mup)!=2){
	printf("Enter only numbers.\n");
	while(getchar()!='\n');	
	}
	int temp=mup;
	while(mup>0){
	res+=mul;
	mup--;	
	}
	printf("The mul of %d * %d is %d\n",mul,temp,res);
    return 0;
}

