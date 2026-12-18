/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : swap
 * Sample_Input :2 3
 * Sample_Output :3 2
 *
 */


# include <stdio.h>
void swap(int a,int b){
 a=a+b;
 b=a-b;
 a=a-b;
 printf("The values of a is %d and b is %d after swap\n",a,b);
 return;
}
int main()
{
            int  a,b;
           printf("Enter two numbers:\n");
            while(scanf("%d%d",&a,&b)!=2){
            printf("Enter only positive digits for best case:\n");
            while(getchar()!='\n');
            }
            printf("The values of a is %d and b is %d before swap\n",a,b);
			swap(a,b);
           return 0;
}

