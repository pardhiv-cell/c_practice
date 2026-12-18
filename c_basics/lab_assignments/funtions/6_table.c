/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : table
 * Sample_Input :2
 * Sample_Output :2*1=2
 *
 */


#include <stdio.h>
 void table(int a){
     for(int i=1;i<=10;i++){
		 printf("%d * %d = %d\n",a,i,a*i);
	 }
	 return;
}
 int main()
 {
       int a,b;
       printf("Enter a numbers:\n");
       while(scanf("%d",&a)!=1){
       printf("Enter only positive digits for best case:\n");
       while(getchar()!='\n');
       }
       table(a);
       return 0;
 }
  

