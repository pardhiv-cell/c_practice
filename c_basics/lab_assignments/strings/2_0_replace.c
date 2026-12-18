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
	printf("Enter the string\n");
	scanf("%[^\n]s",arr);
	char r,p;
	printf("Enter the char you want to replace all:\n");
	scanf(" %c",&r);
	int n;
	printf("Enter the number of times you want to perform this opration(HINT:The replacing is first come first):\n");
	scanf("%d",&n);
	printf("Enter the replaceing char:\n");
	scanf(" %c",&p);
	int count=0;
	for(int i=0;i<=strlen(arr);i++){
		if(arr[i]==r){
			arr[i]=p;
			count++;
		}
		if(count==n)
			break;
		
	}
	printf("The replace string\n%s.",arr);
    return 0;
}

