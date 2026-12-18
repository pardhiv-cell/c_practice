/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 15-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
	int row,col;
	printf("Enter the rows and cols:\n");
	scanf("%d%d",&row,&col);
	int mat[row][col];

	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			scanf("%d",&mat[i][j]);
		}
	}

	for(int i=0;i<col;i++){
		for(int j=0;j<row;j++){
			printf("%d ",mat[j][i]);
		}
		printf("\n");
	}
    return 0;
}

