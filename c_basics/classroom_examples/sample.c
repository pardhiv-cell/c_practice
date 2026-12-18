#include <stdio.h>  

// main -> Identifier but not varaible
int main()
{
    // int - Keyword
    // age - Identifier + Variable
    // 20 - Constant
    int age = 20;

    // float - Keyword
    // salary - Identifier + Variable
    // 25000.50 - Constant 
    float salary = 25000.50;

    // char - Keyword
    // grade - Identifier + Variable
    // 'A' - Constant 
    char grade = 'A';

    // printf - Identifier 
    // age, salary, grade - Identifiers + Variables
    printf("%d %.2f %c", age, salary, grade);

    // return - Keyword
    // 0 - Constant 
    return 0;
}
