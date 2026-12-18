/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :rotate 
 * Sample_Input :4 5 6
 * Sample_Output :5 6 4
 *
 */


#include <stdio.h>

int main()
{
	int x,y,z;
    printf("Enter x,y,z values:");
    scanf("%d%d%d",&x,&y,&z);
      printf("The value of x=%d,y=%d,z=%d before swap \n",x,y,z);
    int temp=x;
    x=y;
    y=z;
    z= temp;
    printf("The value of x=%d,y=%d,z=%d after swap \n",x,y,z);

    return 0;
}

