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

struct employee
{
int ID;
char name[50];
int marks[6];
int d,m,y;
float per;
char gender;
}s2;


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
	
		printf("Enter the emplyee ID:\n");
	scanf("%d",&s2.ID);
	printf("Enter the employee name:\n");
	getchar();
	scanf("%[^\n]s",s2.name);
	getchar();
	printf("Enter employee performance:\n");
	 sum=0;
	for(int i=0;i<6;i++){
		scanf("%d",&s2.marks[i]);
		sum+=s2.marks[i];
	}
	printf("Enter the date of birth is the same format (d::m::y):\n");
	scanf("%d::%d::%d",&s2.d,&s2.m,&s2.y);
	s1.per=sum/6;
	printf("Enter the gender of the student(M/F):\n");
	scanf(" %c",&s2.gender);

	int id=1,per=1,d=1,m=1,y=1,gender=1;

	if(s1.ID!=s2.ID)
		id=0;
	if(id)
		printf("THE IDS ARE SAME\n");
	if(s1.per!=s2.per)
		per=0;
	if(per)
		printf("THE per ARE SAME\n");
	if(s1.d!=s2.d)
		d=0;
	if(d)
		printf("THEY  ARE BORN ON SAME DAY\n");
		if(s1.m!=s2.m)
		m=0;
	if(m)
		printf("THEY  ARE BORN ON SAME MONTH\n");
	if(s1.y!=s2.y)
		y=0;
	if(y)
		printf("THEY  ARE BORN IN THE SAME YEAR\n");
	if(s1.gender!=s2.gender)
		id=0;
	if(id)
		printf("THEY BOTH ARE SAME GENDER\n");
	
	printf("if no message nothing is same if same you see a message\n");
    return 0;
}

