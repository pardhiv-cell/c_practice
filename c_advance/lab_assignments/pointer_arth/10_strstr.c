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
    char arr[100];
    char sub[100];

    printf("Enter the string:\n");
    scanf("%[^\n]", arr);
    getchar();

    printf("Enter the string you want to find (starting index):\n");
    scanf("%[^\n]", sub);

    char *p = my_strstr(arr, sub);

    if (p != a)
        printf("The string starts from %s\n", p);
    else
        printf("Not found\n");

    return 0;
}


