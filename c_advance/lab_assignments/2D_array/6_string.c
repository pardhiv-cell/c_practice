/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{	int r;
	printf("Enter the number of names\n");
	scanf("%d",&r);
	getchar();
	char mat[r][100];
	printf("Enter the three names with . after each\n");
	for(int  i=0;i<r;i++){
			scanf("%[^\n]s",mat[i]);
			getchar();
		
	}
	
	for(char i=0;i<r;i++){
		for(int j=0;mat[i][j]!='\0';j++){
			printf("%c",mat[i][j]);
		}
		printf("\n");
	}
    return 0;
}

