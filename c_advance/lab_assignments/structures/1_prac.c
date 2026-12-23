/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 23-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <string.h>
struct student
{
int ID;
char name[50];
int marks[6];
int d,m,y;
float per;
char gender;
}s1;


int main()
{
	printf("Enter the student ID:\n");
	scanf("%d",&s1.ID);
	printf("Enter the student name:\n");
	getchar();
	scanf("%[^\n]s",s1.name);
	getchar();
	printf("Enter student marks:\n");
	float sum=0;
	for(int i=0;i<6;i++){
		scanf("%d",&s1.marks[i]);
		sum+=s1.marks[i];
	}
	printf("Enter the date of birth is the same format (d::m::y):\n");
	scanf("%d::%d::%d",&s1.d,&s1.m,&s1.y);
	s1.per=sum/6;
	printf("Enter the gender of the student(M/F):\n");
	scanf(" %c",&s1.gender);

	printf("The student id is: %d\n",s1.ID);
	printf("The student name is: %s\n",s1.name);
	printf("The marks are:");
	for(int i=0;i<6;i++){
		printf("%d ",s1.marks[i]);
	}
	printf("\n");
	printf("The date of birth is %d:%d:%d\n",s1.d,s1.m,s1.y);
	printf("The percentage of the student is %.2f\n",s1.per);
	printf("The gender of the student is: %c",s1.gender);
    return 0;
}

