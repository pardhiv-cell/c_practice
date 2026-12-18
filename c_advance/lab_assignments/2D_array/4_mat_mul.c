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
{
		int r1,r2,c1,c2;
	printf("Enter the size of the first mattrix\n");
	scanf("%d%d",&r1,&c1);
	int mat1[r1][c1];
	printf("Enter your first matrix\n");
	for(int i=0;i<r1;i++){
		for(int j=0;j<c1;j++){
			scanf("%d",&mat1[i][j]);
		}
	}

	printf("Enter the size of the second mattrix\n");
      scanf("%d%d",&r2,&c2);
      int mat2[r2][c2];
	  printf("Enter your second matrix\n");
      for(int i=0;i<r2;i++){
          for(int j=0;j<c2;j++){
              scanf("%d",&mat2[i][j]);
          }
      } 
	  int mat3[r1][c2];
		if(c1==r2){
			for(int i=0;i<r1;i++){
				for(int j=0;j<c2;j++){
					mat3[i][j]=0;
					for(int k=0;k<c1;k++){
						mat3[i][j] += mat1[i][k] * mat2[k][j];
					}
				}
			}
		}else{
			printf("NOT POSSIBLE\n");
			return 0;
		}
		for(int i=0;i<r1;i++){
			for(int j=0;j<c2;j++){
				printf("%d ",mat3[i][j]);
			}printf("\n");
		}
    return 0;
}

