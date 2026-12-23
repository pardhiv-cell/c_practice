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
#include<limits.h>
typedef struct student
{
int ID;
char name[50];
int marks[6];
int d,m,y;
float per;
char gender;
int x;
}stu;

int main(){
	int n;
	int m=0,f=0;
	printf("Enter the number of students:\n");
	scanf("%d",&n);
	stu s1[n];
	for(int k=0;k<n;k++){
	printf("Enter the %d  student ID:\n",k+1);
	scanf("%d",&s1[k].ID);
	printf("Enter the student name:\n");
	getchar();
	scanf("%[^\n]s",s1[k].name);
	getchar();
	printf("Enter student marks:\n");
	float sum=0;
	for(int i=0;i<6;i++){
		scanf("%d",&s1[k].marks[i]);
		sum+=s1[k].marks[i];
	}
	printf("Enter the date of birth is the same format (d::m::y):\n");
	scanf("%d::%d::%d",&s1[k].d,&s1[k].m,&s1[k].y);
	s1[k].per=sum/6;
	printf("Enter the gender of the student(M/F):\n");
	scanf(" %c",&s1[k].gender);
	if(s1[k].gender=='m' || s1[k].gender=='M'){
	m++;
	}else if(s1[k].gender=='f' || s1[k].gender=='F'){
	f++;
	}
	}
	printf("NUMBER OF BOYS IN THE CLASSROOM ARE: %d\nNUMBER OF GIRLS IN THE CLASSROOM ARE: %d\n",m,f);
    return 0;
}

