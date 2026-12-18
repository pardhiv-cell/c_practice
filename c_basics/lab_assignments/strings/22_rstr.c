/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 04-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int my_strrstr(char arr[], char sub[])
{
    int i, j;
    int last = -1;

    for (i = 0; arr[i] != '\0'; i++)
    {
        for (j = 0; sub[j] != '\0'; j++)
        {
            if (arr[i + j] != sub[j])
                break;
        }

        if (sub[j] == '\0')
            last = i;
    }

    return last;
}

int main()
{
    char arr[100];
    char sub[100];

    printf("Enter the string:\n");
    scanf("%[^\n]", arr);
    getchar();

    printf("Enter the string you want to find:\n");
    scanf("%[^\n]", sub);

    int p = my_strrstr(arr, sub);

    if (p != -1)
        printf("The last occurrence starts from index %d\n", p);
    else
        printf("Not found\n");

    return 0;
}
