/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name : special
 * Sample_Input :2 a A
 * Sample_Output :small big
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
      if(i>='A'&&i<='Z'){printf("The charecter %c is a upper case\n",i);}
	  else if(i>='a'&&i<='z'){printf("The charecter %c is a lower case\n",i);}
	  else if(i>='!'&&i<='/'){printf("The charecter %c is a special case\n",i);}
	  else if(i>='0'&&i<='9'){printf("The charecter %c is a digit\n",i);}
	  else{printf("Out of syllbus\n");}
      j++;
      }

    return 0;
}

