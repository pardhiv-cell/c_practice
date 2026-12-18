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

int sales_men(int item,int men,int store[item][men],int arr[]){
int sum;
int k=0;
for(int i=0;i<men;i++){
	sum=0;
for(int j=0;j<item;j++){
sum+= store[j][i];


}
arr[k]=sum;
k++;
}
return k;
}



int sales_item(int item,int men,int store[item][men],int it[]){
 int sum;
 int k=0;
 for(int i=0;i<item;i++){
     sum=0;
 for(int j=0;j<men;j++){
 sum+= store[i][j];


 }
 it[k]=sum;
 k++;
 }
 return k;
}
int main()
{
	int item,men;
	int arr[100];
	int it[100];
	
	printf("Enter the number of items followed by number of salemen:\n");
	scanf("%d%d",&item,&men);
	printf("Enter the sales per item as rows:\n");
	int store[item][men];
	for(int i=0;i<item;i++){
	for(int j=0;j<men;j++){
	scanf("%d",&store[i][j]);
	
	}
	}


	int a,b;
	b=sales_men(item,men,store,arr);
	a=sales_item(item,men,store,it);
	int total_sales=0;
	for(int i=0;i<a;i++){
	total_sales+= it[i];
	
	}
	printf("THE SALES DONE MY EACH SALESMAN OF ALL ITEMS\n");
	for(int i=0;i<b;i++){
	printf("SALESMEN(%d):%d ",i,arr[i]);
	}
	printf("\nTHE TOTAL SALES OF EACH ITEM:\n");
	for(int i=0;i<a;i++){
	printf("ITEM(%d):%d ",i,it[i]);
	}
	printf("\nTHE TOTAL SALES OF THE STORE:");
	printf("%d\n",total_sales);

    return 0;
}

