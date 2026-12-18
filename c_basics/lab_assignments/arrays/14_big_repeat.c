/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 03-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
 #include<limits.h>
int rep(int num[],int b,int n){
	int count=0;
	for(int i=0;i<n;i++){
		if(num[i]==b)
			count++;
	}
	return count;
}
 int main()
 {   int b=INT_MIN;
     int size;
	 printf("Enter the size of the array:\n");
	 scanf("%d",&size);
   int num[size];
   printf("Enter the elements of the array:\n");
   for(int i=0;i<size;i++)
       scanf("%d",&num[i]);
     for(int i=0;i<size;i++){
         if(num[i]>b){
             b=num[i];
         }
     }
	 int r=rep(num,b,size);
     
 printf("The biggest number is %d and its repeated number is %d",b,r);
     return 0;
}

