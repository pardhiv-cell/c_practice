/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-08-2026
 * File_Name : per 
 * Sample_Input :90
 * Sample_Output :honours
 *
 */


#include <stdio.h>

int main()
{
	int per,sub1,sub2,sub3;
	printf("Enter 3 subject marks in any order:");
	scanf("%d%d%d",&sub1,&sub2,&sub3);
	per=(sub1+sub2+sub3)/3;
	printf("The percentage is %d\n",per);
	switch(per){
		case 80 ... 100:printf("Honours\n");
						break;
		case 60 ... 79:printf("First division\n");
					   break;
		case 50 ... 59:printf("Second division\n");
					   break;
		case 40 ... 49:printf("Third division\n");
					   break;
		case 0 ... 39:printf("Fail\n");
					  break;
	
	}
    return 0;
}

