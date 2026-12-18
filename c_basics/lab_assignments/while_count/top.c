/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name : top
 * Sample_Input :
 * Sample_Output :2
 *
 */


#include <stdio.h>
#include<limits.h>
int main()
{
	int n,j,i,h=INT_MIN,top;
	float k,per,sum=0;
         printf("Enter n number:\n");
         while(scanf("%d",&n)!=1||n<1){
         printf("Enter only positive values equal to or > than 1:\n");
        while(getchar()!='\n');
         }
        j=1;
        while(j<=n){
			printf("The student %d id marks:",j);
       int l=0;
	   sum=0;
	   while(l<6){
	   while(scanf("%f",&k)!=1||k<0){
	   printf("Enter valid data\n");
	   while(getchar()!='\n');
	   }
	   sum+=k;
	   l++;
	   }
	   printf("%f\n",sum);
	   per=sum/6;
	   printf("%f\n",per);
	   if(per>h){top=j;}
	   h=per;
        j++;
        }
       printf("topper id is =%d\n",top);


    return 0;
}

