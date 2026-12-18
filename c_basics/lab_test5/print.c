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
 void print_date(int d){
	 switch(d){
		 case 31:
		 case 21:
		 case 1:printf("%dst ",d);
				return;
		 case 22:
		 case 2:printf("%dnd ",d);
				return;
		 case 23:
		 case 3:printf("%drd ",d);
				return;
		 default:printf("%dth ",d);
				 return;
	 }
 }
void print_month(int m){
	switch(m){
		case 1:printf(" january ");
			   return;
		case 2:printf(" febuary ");
			   return;
		case 3:printf(" march ");
			   return;
		case 4:printf(" april ");
			   return;
		case 5:printf(" May  ");
			   return;
		case 6:printf(" June ");
			   return;
		case 7:printf(" July ");
			   return;
		case 8:printf(" August  ");
			   return;
		case 9:printf(" September ");
			   return;
		case 10:printf(" October ");
				break;
		case 11:printf(" November ");
				return;
		case 12:printf(" December ");
				return;
	}
}
void print_format(int d,int m,int y){
	print_date(d);
	print_month(m);
	printf(" %d is the oldest person\n",y);
	return;
}

