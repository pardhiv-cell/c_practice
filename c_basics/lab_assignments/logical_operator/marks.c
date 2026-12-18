/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 16-08-2026
 * File_Name :marks 
 * Sample_Input :80 80 80 80 80 80
 * Sample_Output :honours
 *
 */


#include <stdio.h>

int main()
{
	int m1, m2, m3, m4, m5, m6;
    int total;
    float percentage;

    scanf("%d %d %d %d %d %d", &m1, &m2, &m3, &m4, &m5, &m6);

    total = m1 + m2 + m3 + m4 + m5 + m6;
    percentage = (float)total / 6;

    printf("Percentage: %.2f\% \n", percentage);

    if (percentage >= 80 && percentage <= 100) {
        printf("Grade: Honours\n");
    } else if (percentage >= 60 && percentage <= 79) {
        printf("Grade: First Division\n");
    } else if (percentage >= 50 && percentage <= 59) {
        printf("Grade: Second Division\n");
    } else if (percentage >= 40 && percentage <= 49) {
        printf("Grade: Third Division\n");
    } else if (percentage >= 0 && percentage <= 39) {
        printf("Grade: Fail\n");
    } else {
        printf("Invalid Marks\n");
    }


    return 0;
}

