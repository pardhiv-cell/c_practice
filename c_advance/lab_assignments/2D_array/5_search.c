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

int  search(int r,int c,int mat[][c],int arr[],int a){
	for(int i=1;i<=r;i++){
		for(int j=1;j<=c;j++){
			if(mat[i][j]==a){
				arr[0]=i;
				arr[1]=j;
				return 1;
			}
		}
	}
	return 0;
}
int main()
{
	int r,c;
	int arr[10];
	printf("Enter the size of the array\n");
	scanf("%d%d",&r,&c);
	int mat[r][c];
	for(int i=1;i<=r;i++){
		for(int j=1;j<=c;j++){
			scanf("%d",&mat[i][j]);
		}
	}
	int a;
	printf("Enter the element your want to search\n");
	scanf("%d",&a);
	int b;
	b=search(r,c,mat,arr,a);
	if(b){
		printf("The element is found at %d row and %d coloum\n",arr[0],arr[1]);
	}else
		printf("The element is not found in the matrix");
    return 0;
}

