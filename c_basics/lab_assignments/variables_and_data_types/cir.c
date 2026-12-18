// find the perimeter & area of circle 
#include<stdio.h>
int main(){
 	float radius;
 	float pi=3.14;
 	printf("Enter radius of circle:");
 	scanf("%f",&radius);
 	printf("The perimeter of the cirlce is %.3f\nThe area of circle is %.3f\n",2*pi*radius,(pi*radius*radius));
 	return 0;
}

