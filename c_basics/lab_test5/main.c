/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 26-08-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include "date.h"

int main()
{
	int n,d,m,y,older=INT_MAX;
	printf("Enter the number od students\n");
	while(scanf("%d",&n)!=1||n<1){
		printf("Enter only positive integers only\n");
		while(getchar()!='\n');
	}
	for(int i=1;i<=n;i++){
	int d1,m1,y1;
	printf("Enter the date of birth of student %d\n",i);
l1:while(scanf("%d-%d-%d",&d1,&m1,&y1)!=3||d1<1||d1>31||m1<1||m1>12){
		printf("Invalid date.Try again\n");
		while(getchar()!='\n');
	}
	if(isvalid(d1,m1,y1)){
	int age=(y1*10000)+(m1*1000)+d1;
	if(compare(age,older)){
		older=age;
		d=d1;
		m=m1;
		y=y1;
	}
	}
	else{
		printf("Invalid date.Try again\n");
		goto l1;
	}
	}
	print_format(d,m,y);
    return 0;
}

