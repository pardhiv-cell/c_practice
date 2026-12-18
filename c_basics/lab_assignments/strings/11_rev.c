/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 03-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


 #include <stdio.h>
 #include <string.h>
 void rev(char arr[]){
	 int n=strlen(arr);
      for(int i=0;i<=n/2;i++){
		  int temp = arr[i];
		  arr[i]=arr[n-i-1];
		  arr[n-i-1]=temp;
	  }
 }
 int main()
 {
      char arr[100];
     printf("Enter the string:\n");
     scanf("%[^\n]s",arr);
     rev(arr);
     printf("%s",arr);
     return 0;
 }

