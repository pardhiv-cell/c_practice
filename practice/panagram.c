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
{		char c[500],new[500]={'\0'};
	int count=0,l=0;
	scanf("%[^\n]s",c);
	tolow(c);
	for(int i=0;c[i]!='\0';i++){
		count=0;
		if(c[i]>='a'&&c[i]<='z'){
				for(int k=0;new[k]!='\0';k++){
					if(c[i]==new[k])
						count++;
				}
				if(count==0){
					new[l]=c[i];
					l++;
				}
		}
			
		if(strlen(new)==26)
			break;
	}
	int n=strlen(new);
	if(n==26)
		printf("The string is a panagram");
	else
		printf("The string is not a panagram");

}

