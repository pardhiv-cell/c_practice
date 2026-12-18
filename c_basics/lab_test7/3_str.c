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

int my_strstr(char arr[], char sub[])
{
    int i, j;

    for (i = 0; arr[i] != '\0'; i++)
    {
        for (j = 0; sub[j] != '\0'; j++)
        {
            if (arr[i + j] != sub[j])
                break;
        }

        if (sub[j] == '\0')
            return i;
    }

    return -1;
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

    int p = my_strstr(arr, sub);

    if (p != -1)
        printf("The string starts from %d\n", p);
    else
        printf("Not found\n");

    return 0;
}

