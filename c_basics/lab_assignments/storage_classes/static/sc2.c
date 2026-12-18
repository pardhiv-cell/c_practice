/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 31-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
void sta(int a){
	printf("%d\n",a);
}
int main()
{
	static int a=10;
	sta(a);
	printf("%d",a);
    return 0;
}

