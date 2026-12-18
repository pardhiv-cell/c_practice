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
int main()
{
char name[500];
scanf("%[^\n]s",name);
for(int i=0;name[i]!='\0';i++){
	for(int j=0;name[j]!='\0';j++){
		int a=name[j]>name[j+1]?1:0;
			if(a){
			int temp=name[j];
			name[j]=name[j+1];
			name[j+1]=temp;
		}
	}
}
printf("%s",name);
    return 0;
}

