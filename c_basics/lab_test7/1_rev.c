/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 05-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <string.h>
void rev(char ch[]){
	int n=strlen(ch);
	for(int i=0;i<n/2;i++){
		int temp=ch[i];
		ch[i]=ch[n-i-1];
		ch[n-i-1]=temp;
	}
}
void my_revs(char ch[]){
	rev(ch);
	char cp[100];
	int i=0,k,l;
	int count=0;
	for(int i=0;ch[i]!='\0';i++){
		if(ch[i]==' ')
			count++;
	}
	   char arr[500];
	   for(int m=1;m<=count;m++){
     for(i ;ch[i]!='\0';i++,k++){
		 if(ch[i]==' ')
			 break;
         arr[k]=ch[i];
		 
     }
     rev(arr);
//	 printf("%s ",arr);
     k=0;
     for(int j=i-strlen(arr);arr[j]!='\0';j++,k++){
         cp[j]=arr[k];
     }
     i++;
  //   printf("%d\n",i);
	 
	 }

	   printf("%s \n",cp);


 

	
}

int main()
{
	char ch[500];
	printf("Enter the string:\n");
	scanf("%[^\n]s",ch);
	my_revs(ch);
//	printf("%s ",ch);
    return 0;
}

