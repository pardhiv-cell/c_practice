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
char a[0];
char * my_strstr(char *arr, char *sub)
{
    int i, j;

    for (i = 0; *(arr+i) != '\0'; i++)
    {
        for (j = 0; *(sub+j) != '\0'; j++)
        {
            if (*(arr+(i + j)) != *(sub+j))
                break;
        }

        if (*(sub+j) == '\0')
            return &*(arr+i);
    }

    return a;
}

int main()
{
	char s[100];
	printf("Enter the string:\n");
	scanf("%[^\n]s",s);
	getchar();
	char re[100];
	printf("Enter the sub string you want to replace:\n");
	scanf("%[^\n]s",re);
	getchar();
	char get[100];
	printf("Enter the sub string which will come in place:\n");
	scanf("%[^\n]s",get);
	char *p= my_strstr(s,re);
	if(strlen(re)!=strlen(get)){
		printf("NOT POSSIBLE");	
			}else{
	for(int i=0;i<strlen(get);i++){
	p[i]=get[i];
	
	}
	printf("The replaced string is %s",s);
			}
	 return 0;
			
}

