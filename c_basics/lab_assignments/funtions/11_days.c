/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : days
 * Sample_Input :3 2001
 * Sample_Output :31
 *
 */


#include <stdio.h>
int days(int m,int y){
	int day;
	switch(m){
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12: day=31;
				 break;
		case 4:
		case 6:
		case 9:
		case 11: day=30;
				 break;
		case 2:if(y%100!=0&&y%4==0||y%400==0)
				   day=29;
			   else
				   day=28;
			   break;
	}
	return day;
}
int main()
{
            int  m,y;
           printf("Enter a month and year:\n");
            while(scanf("%d%d",&m,&y)!=2||m<1||m>12){
            printf("Enter only valid data:\n");
            while(getchar()!='\n');
            }
            printf("The number of days in %d month is %d\n",m,days(m,y));
           return 0;
}
