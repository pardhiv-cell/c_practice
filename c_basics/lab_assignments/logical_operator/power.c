/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name : power
 * Sample_Input :200
 * Sample_Output :100
 *
 */


#include <stdio.h>

int main()
{
	float num;
   printf("Enter the number of units:");
   scanf("%f",&num);
   if(num>=0 && num<=200){
    printf("The power bill is %.2f",100.00);
   }
   else if(num>200 && num<=400){
    printf("The power bill is %.2f",((num-200)*0.65)+100);
   }else if(num>400 && num<=600){
    printf("The power bill is %.2f",((num-400)*0.85)+230);
   }else if(num>600){
    printf("The the power bill is %.2f",((num-600)*1)+390);
   }else{
    printf("Error");
   }
   

    return 0;
}

