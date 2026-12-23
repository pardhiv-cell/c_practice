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

void my_up(char *arr){
	for(int i=0;i<=strlen(arr);i++){
		if(*(arr+i)>='a' && *(arr+i)<='z')
			*(arr+i)-=32;
	}
}

void upper(stu *a){
for(int i=0;i<3;i++){
my_up(a[i].name);
}


return ;

}

int main(){
	stu s1[3];
	for(int k=0;k<3;k++){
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
		
	}
	upper(s1);
	for(int i=0;i<3;i++){
	printf("The student names in UPPER_CASE are: %s\n",s1[i].name);
	}
}

