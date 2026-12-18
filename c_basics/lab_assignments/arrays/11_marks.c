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

int main()
	
{
	int n,sum=0,sam=0;
	printf("enter the number of students:\n");
	scanf("%d",&n);
	float s=(float)n;
	for(int i=1;i<=n;i++){
	printf("Enter subjet marks of student %d:\n",i);
	int arr[5];
	 sum=0,sam=0;
	for(int i=0;i<5;i++){
		scanf("%d",&arr[i]);
		sum+=arr[i];
	}
	int stu[n];
	for(int i=0;i<n;i++){
		stu[i]=sum;
		sam+=stu[i];
	}
	}
	printf("The average marks of the students %.0f is %f",s,sam/s);
	
	
	
	
	
	
	
    return 0;
}

