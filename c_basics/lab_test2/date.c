/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 21-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int n;
	printf("Enter the number of times you want to compare:\n");
	while(scanf("%d",&n)!=1||n<0){
	printf("enetr valid data");
	while(getchar()!='\n');
	}
	for(int i=1;i<=n;i++){
	int d1,d2,m1,m2,y1,y2;
	printf("Enter 1 person DOB:\n");
	while(scanf("%d-%d-%d",&d1,&m1,&y1)!=3||m1>12||d1>31){
	printf("invalid date");
	while(getchar()!='\n');
	}
	printf("Enter 2 person  DOB\n");
	 while(scanf("%d-%d-%d",&d2,&m2,&y2)!=3||m2>12||d2>31){
      printf("invalid date");
      while(getchar()!='\n');
     }
	int p1=(y1*10000)+(m1*1000)+(d1*100);
	int p2=(y2*10000)+(m2*1000)+(d2*100);
	if(p2>p1)
		printf("person born on %d-%d-%d is older\n",d1,m1,y1);
	else if(p1==p2)
		printf("both have same age\n");
	else
		printf("person born on %d-%d-%d is older\n",d2,m2,y2);
	
	}
    return 0;
}

