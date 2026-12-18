/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <stdlib.h>
int config;
void itoa(int *p,int n,char *q){
int temp;

if(config==1){
int a=p[0];
int rev=0;
while(a){
rev=rev*10+(a%10);
a/=10;
}
int z=0;
while(rev){
*(q+z)=((rev%10)+'0');
z++;
rev/=10;

}
*(q+z)='\0';

}
if(temp>9 && config==0){
for(int i=0;i<n;i++){
temp=*(p+i);
int count=0;
int a=temp;
while(a){                                             // use this or use make a char array using calloc and add the integer array to it in a for loop and print it
count++;
a/=10;
}
for(int j=0;j<count;j++){
*(q+i)=(temp%10)+'0';
*(q+i)-=*(q+i);
temp/=10;
}
*(q+i)+=*(p+i);
}
}else{

for(int i=0;i<n;i++){
*(q+i)=(*(p+i) +'0');

}

}


}
int main()
{
	int n;
	printf("Enter the size of integer array\n");
	scanf("%d",&n);
	if(n==1){
	config=1;
	}
	int *p=(int *) malloc(sizeof(int)*n);
	char *q=(char*) malloc(sizeof(char)*n);
	printf("Enter the elements of array\n");
	for(int i=0;i<n;i++){
		scanf("%d",p+i);
	}

	itoa(p,n,q);
	printf("The string is %s \n",q);
	free(p);
	free(q);
    return 0;
}

