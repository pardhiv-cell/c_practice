/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name :vowel 
 * Sample_Input :2 a b
 * Sample_Output :vowel not vowel
 *
 */


#include <stdio.h>

int main()
{
	int n,j;
	char i;
      printf("Enter n number:\n");
      while(scanf("%d",&n)!=1||n<1){
      printf("Enter only positive values equal to or > than 1:\n");
      while(getchar()!='\n');
      }
     j=1;
     while(j<=n){
         printf("Enter the charecter%d:",j);
     while(scanf(" %c",&i)!=1){
      printf("Enter only charecters for optimal purpose:\n");
      while(getchar()!='\n');
      }
     i==65||i==97||i==101||i==69||i==105||i==73||i==111||i==79||i==117||i==85?printf("Ther char %c is vowel\n",i):printf("The char %c is not a vowel\n",i);
	 j++;
     }

    return 0;
}

