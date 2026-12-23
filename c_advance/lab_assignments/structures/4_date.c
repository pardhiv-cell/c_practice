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

void old(stu *a){
	int old=INT_MAX;
for(int i=0;i<3;i++){
int y1=(a[i].y*10000)+(a[i].m*1000)+(a[i].d*100);
if(y1<old){
old=y1;
a[0].x=i;
}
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
	old(s1);
	int z=s1[0].x;
	printf("THE OLDEST PERSON  DETAILS ARE:\n");
	printf("The student id is: %d\n",s1[z].ID);
	printf("The student name is: %s\n",s1[z].name);
	printf("The marks are:");
	for(int i=0;i<6;i++){
		printf("%d ",s1[z].marks[i]);
	}
	printf("\n");
	printf("The date of birth is %d:%d:%d\n",s1[z].d,s1[z].m,s1[z].y);
	printf("The percentage of the student is %.2f\n",s1[z].per);
	printf("The gender of the student is: %c",s1[z].gender);
    return 0;
}

