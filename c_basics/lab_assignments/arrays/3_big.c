/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 02-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include<limits.h>
int main()
{   int s=INT_MAX;
	int b=INT_MIN;	
    int size=10;
	int c,d;
  int num[size];
  for(int i=0;i<size;i++)
	  scanf("%d",&num[i]);
	for(int i=0;i<size;i++){
		if(num[i]>b){
			b=num[i];
			c=i;
		}
	}
	for(int i=0;i<size;i++){
		 if(num[i]<s){
             s=num[i];
             d=i;
         }
          }
printf("The smallest number is %d and its index is %d\nThe biggest number is %d and its index is %d",s,d,b,c);
    return 0;
}

