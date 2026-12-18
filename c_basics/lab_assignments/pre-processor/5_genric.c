/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 08-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#define ARRAY(name,type,spe)\
type  name(type arr[],int a)\
{\
     for(int i=0;i<a;i++){\
		 printf(spe,arr[i]);\
	 }\
}

ARRAY(_int,int,"%d ");
ARRAY(_char,char,"%c ");
ARRAY(_float,float,"%f ");
ARRAY(_double,double,"%lf ");
int main()
{
	int a;
	printf("Enter size:\n");
	scanf("%d",&a);
	int arr[a];
	for(int i=0;i<a;i++)
		scanf("%d",&arr[i]);
	char ch[a];
      for(int i=0;i<a;i++)
          scanf(" %c",&ch[i]);
	float flo[a];
      for(int i=0;i<a;i++)
          scanf("%f",&flo[i]);
     double  dou[a];
     for(int i=0;i<a;i++)
         scanf("%lf",&dou[i]);
	int specifier;
	 _int(arr,a);
	 _char(ch,a);
	 _float(flo,a);
	 _double(dou,a);
	return 0;
}
