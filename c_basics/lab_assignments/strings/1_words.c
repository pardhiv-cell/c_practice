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
	printf("Enter the string:\n");
	scanf("%99[^\n]s",arr);
	int count=0;
	for(int i=0;i<=strlen(arr);i++){
		if(arr[i]>=' ' &&  arr[i]<='/')
			count++;
		if(arr[i]=='\0')
			count++;
	}
	printf("The number of words is %d",count);
    return 0;
}

