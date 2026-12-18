/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 17-08-2026
 * File_Name : pattern
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

int main()
{
    int n, a, b, c, d;

    printf("Enter a 4 digit number: ");
    scanf("%d", &n);

    a = n / 1000;
    b = (n / 100) % 10;
    c = (n / 10) % 10;
    d = n % 10;

    printf("\nOUTPUT1:\n");
    printf("%d\n", d);
    printf("%d\n", c);
    printf("%d\n", b);
    printf("%d\n", a);

    printf("\nOUTPUT2:\n");
    printf("%d\n", a);
    printf("%d\n", b);
    printf("%d\n", c);
    printf("%d\n", d);

    printf("\nOUTPUT3:\n");
    printf("%d\n", a);
    printf("%d %d\n", a, b);
    printf("%d %d %d\n", a, b, c);
    printf("%d %d %d %d\n", a, b, c, d);

    printf("\nOUTPUT4:\n");
    printf("%d %d %d %d\n", a, b, c, d);
    printf("%d %d %d\n", a, b, c);
    printf("%d %d\n", a, b);
    printf("%d\n", a);

    printf("\nOUTPUT5:\n");
    printf("%d %d %d %d\n", d, c, b, a);

    printf("\nOUTPUT6:\n");
    printf("      %d\n", d);
    printf("    %d\n", c);
    printf("  %d\n", b);
    printf("%d\n", a);

    return 0;
}



