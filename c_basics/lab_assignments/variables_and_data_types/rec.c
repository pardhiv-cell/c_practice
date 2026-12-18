//to find the perimeter & area of rectangle
#include<stdio.h>
int main(){
	float length,breadth;
	printf("Enter length and breadth of rectangle:");
	scanf("%f%f",&length,&breadth);
	printf("The perimeter of the rectangle is %.3f\nThe area of rectangle is %.3f\n",2*(length+breadth),(length*breadth));
	return 0;
}
