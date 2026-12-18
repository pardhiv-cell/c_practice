//to find the cost of 1 item
#include<stdio.h>
int main(){
	float sale_price,profit,n;
	printf("Enter the sale price and profit:");
	scanf("%f%f",&sale_price,&profit);
	printf("Enter the number of items:");
	scanf("%f",&n);
	float cost_price=(sale_price-profit)/n;
	printf("The cost of the item is %.3f",cost_price);
	return 0;
}
