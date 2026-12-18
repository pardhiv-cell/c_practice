/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : pow
 * Sample_Input :2 3
 * Sample_Output :8
 */


 #include <stdio.h>
  
int pow1(int a,int b){
      int mul=1;
	  for(int i=1;i<=b;i++){
		  mul*=a;
	  }
	  return mul;
}
int main()
{
	int a,b;
    printf("Enter the two numbers:\n");
    while(scanf("%d%d",&a,&b)!=2||a==0){
    printf("Enter only positive digits:\n");
    while(getchar()!='\n');
    }
    printf("%d is the multiplication result\n",pow1(a,b));
    return 0;
}

