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

int main()
{
	char c[500],new[500]={'\0'};
	int count=0,l=0;
	scanf("%[^\n]s",c);
	for(int i=0;c[i]!='\0';i++){
		count=0;
		for(int j=i+1;c[j]!='\0';j++){
			if(c[i]==c[j]){
				for(int k=0;new[k]!='\0';k++){
					if(c[i]==new[k])
						count++;
				}
				if(count==0){
					new[l]=c[i];
					l++;
				}
			}
		}
	}
	printf("%s",new);
							
    return 0;
}

