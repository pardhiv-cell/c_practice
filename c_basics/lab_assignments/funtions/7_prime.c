/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 24-08-2026
 * File_Name : prime
 * Sample_Input :2
 * Sample_Output :2 is a prime
 *
 */


 #include <stdio.h>
int isprime(int a){
      for(int i=2;i<=a/2;i++){
          if(a%i==0)
			  return 0;
		  else
			  return 1;
      }
   
}
int main()
{
        int a,p;
        printf("Enter a numbers:\n");
        while(scanf("%d",&a)!=1){
        printf("Enter only positive digits for best case:\n");
        while(getchar()!='\n');
        }
        p=isprime(a);
	   if(p)
		   printf("%d is a prime\n",a);
	   else
		   printf("%d is not a prime\n",a);
        return 0;
}
