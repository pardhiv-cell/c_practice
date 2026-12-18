/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
void single(int a){
	switch(a){
		case 0:printf("0");break;
			case 1:printf("I");break;
			case 2:printf("II");break;
			case 3:printf("III");break;
			case 4:printf("IV");break;
			case 5:printf("V");break;
			case 6:printf("VI");break;
			case 7:printf("VII");break;
			case 8:printf("VIII");break;
			case 9:printf("IX");break;
			case 10:printf("X");break;
	}
}

int main()
{
	int a;
	printf("Enter numbers below 101\n");
	scanf("%d",&a);
	if(a<11){
		single(a);
	}
	if(a>10&&a<40){
		for(int i=1;i<=a/10;i++)
			printf("X");
		single(a%10);
	}
	if(a==40)
		printf("XL");
	if(a>40&&a<50){
		printf("XL");
		single(a%10);
	}
	if(a==50)
		printf("L");
	if(a>50&&a<90){
		printf("L");
		for(int i=1;i<=(a/10)-5;i++)
			printf("X");
		single(a%10);
	}
	if(a==90)
		printf("XC");
	if(a>90&&a<100){
		printf("XC");
		single(a%10);
	}
	if(a==100)
		printf("C");

    return 0;
}

