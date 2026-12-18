/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 03-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <string.h>
int main()
{
	char arr[100];
	printf("Enter only number\n");
	scanf("%[^\n]s",arr);
	printf("\"");
	for(int i=0;i<strlen(arr);i++){
		switch(arr[i]){
			case '0':printf(" Zero ");
					 break;
			case '1':printf(" One ");
					 break;
			case '2':printf(" Two ");
					 break;
			case '3':printf(" Three ");
					 break;
			case '4':printf(" Four ");
					 break;
			case '5':printf(" Five ");
					 break;
			case '6':printf(" Six ");
					 break;
			case '7':printf(" Seven ");
					 break;
			case '8':printf(" Eight ");
					 break;
			case '9':printf(" Nine ");
					 break;
			default:printf("Not in my dictonary");
					goto l1;
		}
	}
	printf("\"");

l1:return 0;
}

