/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name :mul 
 * Sample_Input :2 3
 * Sample_Output :6
 *
 */


 #include <stdio.h>
  
int mul(int a,int b){
      int sum=0;
	  for(int i =1;i<=b;i++){
		  sum+=a;
	  }
	  return sum;
}
int main()
{
      int a,b;
      printf("Enter two numbers:\n");
      while(scanf("%d%d",&a,&b)!=2){
      printf("Enter only positive digits:\n");
      while(getchar()!='\n');
      }
      printf("%d is the multiplication result\n",mul(a,b));
      return 0;
}

