/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 21-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <string.h>
void tolow(char arr[]){
	for(int i=0;arr[i]!='\0';i++){
		if(arr[i]>='A'&&arr[i]<='Z'){
			arr[i]+=32;
		}
	}
}
int main()
{
	char ana[500];
	char ana1[500];
	printf("Enter the first string\n");
	scanf("%[^\n]s",ana);
	getchar();
	printf("Enter the second string\n");
	scanf("%[^\n]s",ana1);
	tolow(ana);
	tolow(ana1);
	int count;
	int k=strcmp(ana,ana1);
	if(strlen(ana)==strlen(ana1)){
		for(int i=0;ana1[i]!='\0';i++){
			count=0;
			for(int j=0;ana[j]!='\0';j++){
				if(ana1[i]==ana[j]){
					count++;
				}
			}
			if(count==0||count>1){
				printf("The string  is not a anagram");
				return 0;
		}
		
	}
		printf("The string is a anagram");
	}
	else
		printf("The string is not a anagram");
	return 0;
}

