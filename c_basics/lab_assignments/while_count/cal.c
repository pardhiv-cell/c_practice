/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 19-08-2026
 * File_Name :cal 
 * Sample_Input :3+4
 * Sample_Output :7
 *
 */


#include <stdio.h>

int main()
{
	int n,i,k,j;
     char op;
       printf("Enter n number:\n");
      while(scanf("%d",&n)!=1||n<1){
       printf("Enter only positive values equal to or > than 1:\n");
       while(getchar()!='\n');
       }
      k=1;
      while(k<=n){
		  printf("Enter two numbers:");
		  while(scanf("%d%d",&i,&j)!=2){
        printf("Enter only integers:\n");
        while(getchar()!='\n');
        }

          printf("Enter the charecter:");
      while(scanf(" %c",&op)!=1){
       printf("Enter only charecters for optimal purpose:\n");
       while(getchar()!='\n');
       }

	if(op == '+')
	{
		printf("addition of two numbers is : %d\n",i+j);
	}else if(op == '-'){
		printf("substraction of two numbers is : %d\n",i-j);
	}else if(op == '*'){
		printf("multiplcation of two numbers is : %d\n",i*j);
	}else if(op == '/'){if(j==0){printf("Not possible");}
		printf("division of two numbers is : %d\n",i/j);
	}else if(op == '%'){
		printf("modulus of two numbers is : %d\n",i%j);
	}else{
		printf("U have enter the wrong number or illegal variable \n Error 404 !");
	}

     
      k++;
      }

    return 0;
}

