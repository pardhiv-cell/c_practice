/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name :revseq 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
     int i,j;
        printf("Enter the range number:\n");
        while(scanf("%d%d",&i,&j)!=2){
       printf("Enter only positive values equal to or > than 1:\n");
        while(getchar()!='\n');
        }
       while(j>=i){
           printf("%d ",j);
       j--;
        }
    return 0;
}

