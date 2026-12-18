/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : old
 * Sample_Input :2-1-2000 3-1-2000
 * Sample_Output :1
 *
 */


 #include <stdio.h>
 int old(int d1,int m1,int y1,int d2,int m2,int y2){
	 int res1=y1+m1+d1;
	 int res2=y2+m2+d2;
	 if(res1>res2)
		 return 2;
	 else
		 return 1;
  
 }
 int main()
  {
             int  d1,m1,y1,d2,m2,y2;
           printf("Enter two valid dates:\n");
             while(scanf("%d-%d-%d",&d1,&m1,&y1)!=3||d1<1||d1>31||m1<1||m1>12){
             printf("Enter only valid data:\n");
             while(getchar()!='\n');
             }while(scanf("%d-%d-%d",&d2,&m2,&y2)!=3||d2<1||d2>31||m2<1||m2>12){
              printf("Enter only valid data:\n");
              while(getchar()!='\n');
              }
			int k=old(d1,m1,y1,d2,m2,y2);
            if(k==2)
                printf("%d-%d-%d is older\n",d2,m2,y2);
            else
                printf("%d-%d-%d is older\n",d1,m1,y1);
            return 0;
 }

