/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name : big
 * Sample_Input :2 3 4
 * Sample_Output :the number is bigger that prevoius number
 *
 */


#include <stdio.h>

int main()
{
     int n,j,i,k;
       printf("Enter n number:\n");
       while(scanf("%d",&n)!=1||n<1){
       printf("Enter only positive values equal to or > than 1:\n");
       while(getchar()!='\n');
       }
      j=1;
      while(j<=n){
      while(scanf(" %d",&i)!=1){
      printf("Enter only number for optimal purpose:\n");
       while(getchar()!='\n');
       }
	  if(j==1){printf("%d\n",i);}
	  if(j>=2){
	  printf("%d\n",i);
	  if(i>k){printf("The given number is bigger than the previous number.\n");}
	  else{printf("The given number is smaller than the previuos number.\n");}
	  }
	  k=i;
      j++;
      }

    return 0;
}

