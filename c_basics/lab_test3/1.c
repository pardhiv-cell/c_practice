/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 22-08-2026
 * File_Name : 1
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int n,youngest=0;
	int d1,m1,y1;
	printf("Enter number of students:\n");
	while(scanf("%d",&n)!=1||n<1){
	printf("Enter valid data:");
	while(getchar()!='\n');
	}
	for(int i=1;i<=n;i++){
	int d,m,y;
	printf("Enter the date of birth of student %d:\n",i);
	while(scanf("%d-%d-%d",&d,&m,&y)!=3||d<1||d>31||m<0||m>12){
    printf("Enter valid data:");
    while(getchar()!='\n');
    }
	int res=0;
	res=(y*10000)+(m*1000)+(d*100);
	if(res>youngest){
	youngest=res;
	d1=d;
	m1=m;
	y1=y;
	}
	}
	printf("The youngest person is born on %d-%d-%d\n",d1,m1,y1);
    return 0;
}

