/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : valid
 * Sample_Input :2-5-2003
 * Sample_Output :valid date
 *
 */


#include <stdio.h>
int d,y,m;

int isleap(int y){
       if(y%100!=0&&y%4==0||y%400==0)
                return 1;
       else
                return 0;
}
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
         case 2:isleap(y)?day=29:(day=28);
                break;
     }
	 if(d>day)
		 return 0;
	 else
		 return 1;
}
int date(int d,int m){
	if(d<1||d>31||m<1||m>12)
		return 0;
	else 
		return 1;
}

int main()
{
             printf("Enter  a date:\n");
               while(scanf("%d-%d-%d",&d,&m,&y)!=3){
               printf("Enter only valid data:\n");
               while(getchar()!='\n');
               }
			   int valid = date(d,m) && days(m,y);
			   if(valid)
				   printf("The date %d-%d-%d is valid\n",d,m,y);
			   else
				   printf("The date %d-%d-%d is not valid\n",d,m,y);
    return 0;
}

