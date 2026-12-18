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

void rev(char ch[])
{
    int n = strlen(ch);

    for (int i = 0; i < n / 2; i++)
    {
        char temp = ch[i];
        ch[i] = ch[n - i - 1];
        ch[n - i - 1] = temp;
    }
}

void my_revs(char ch[])
{
    // Step 1: Reverse the complete string
    rev(ch);

    // Step 2: Reverse each individual word
    int start = 0;

    for (int i = 0; ; i++)
    {
        if (ch[i] == ' ' || ch[i] == '\0')
        {
            int left = start;
            int right = i - 1;

            while (left < right)
            {
                char temp = ch[left];
                ch[left] = ch[right];
                ch[right] = temp;

                left++;
                right--;
            }

            // End of string
            if (ch[i] == '\0')
                break;

            // Start of next word
            start = i + 1;
        }
    }

    printf("Reversed string:\n%s\n", ch);
}

int main()
{
    char ch[500];

    printf("Enter the string:\n");
    scanf("%[^\n]", ch);

    my_revs(ch);

    return 0;
}
