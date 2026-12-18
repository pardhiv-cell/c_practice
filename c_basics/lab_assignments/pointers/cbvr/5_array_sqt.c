/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 08-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
void *fun(){
	static int a;
	if(a!=0){
		printf("%d ",a*a);
		return &a;
	}
}
int main()
{
	int arr[5]={1,2,3,4,5};
	int *pt=fun();
	for(int i=0;i<5;i++){
		*pt=arr[i];
		fun();
	}
    return 0;
}

