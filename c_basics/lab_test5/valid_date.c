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
int isleap(int y){
        if(y%100!=0&&y%4==0||y%400==0)
                 return 1;
        else
                 return 0;
}
int isvalid(int d,int m,int y){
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


