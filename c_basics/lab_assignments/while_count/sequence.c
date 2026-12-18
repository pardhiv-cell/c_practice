/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name : sequence
 * Sample_Input :10 20
 * Sample_Output :10 11 12 13 14 15 16 17 18 19 20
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
      while(i<=j){
          printf("%d ",i);
      i++;
     }

    return 0;
}

