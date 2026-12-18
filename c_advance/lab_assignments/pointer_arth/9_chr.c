/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 14-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */

 #include <stdio.h>
    #include <string.h>
char a[1];
    char * chr(char *arr,int k){
         for(int i=0;*(arr+i)!='\0';i++){
             if(*(arr+i)==k){
				return &*(arr+i);
			 }
                 
         }

         return a;
 }
int main()
    {
         char arr[100];
        printf("Enter the string:\n");
        scanf("%[^\n]s",arr);
        char k;
        printf("Enter the charecter you want to find(HINT:first come first found):\n");
        scanf(" %c",&k);
        char *l=chr(arr,k);
        if(l==a)
            printf("Not found\n");
        else
            printf("The index is %s",l);
        return 0;
}
