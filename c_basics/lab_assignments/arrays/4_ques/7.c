/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 03-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :1 2 3 4 5
 *                388 is the size
 *                5 1 2 3 4
 *
 */


#include <stdio.h>

int main()
{
int arr['a'];
               for(int i=0;i<5;i++)
                   scanf("%d",&arr[i]);
               printf("%zu is the size\n",sizeof(arr));
               for(int i=0;i<5;i++)
                   printf("%d ",arr[i]);

    return 0;
}

