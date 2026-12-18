Pointers Basic Lab Assignments

Write a program to print the address of a variable , its value ,its size, try different executions and note the address printed. Assign the address of the variable to a pointer variable.Print the size of pointer and its indirected value (apply * operator)Assignment
Opened: Thursday, 3 September 2026, 12:00 PM
Due: Friday, 4 September 2026, 6:30 PM

2. Write a program to add two variables using their pointers.Assignment
Opened: Thursday, 3 September 2026, 12:00 PM

3. Write a program to take input for two character variables using pointers and find out which character has higher ascii value.Assignment
Opened: Monday, 7 September 2026, 12:00 PM

4.Declare 3 integer variables. Declare an integer pointer. Assign the address of each variable to the pointer in succession and print the value of the variable using indirection operator on the pointer.Assignment
Opened: Thursday, 3 September 2026, 12:00 PM
Due: Friday, 4 September 2026, 6:30 PM

5. Declare 3 pointer variables of integer type, and an integer variable. Assign the address of integer variable to the 3 pointers. Print the variable value using indirection on each pointer variable. Change the variable value directly and check the values of each of the pointers using indirection. Change the variable value , using each pointer and print the variable value and indirected values of all pointers every time you change.Assignment
Opened: Thursday, 3 September 2026, 12:00 PM
Due: Friday, 4 September 2026, 6:30 PM

6. Declare different pointers with different data types. Print the sizes of the pointer variables using sizeof operator. Why do u think all of them are giving same size irrespective of the data type ?Assignment
Opened: Thursday, 3 September 2026, 12:00 PM
Due: Friday, 4 September 2026, 6:30 PM

7. Write a program to find the biggest of three numbers using pointers that point to those numbers.Assignment
Opened: Thursday, 3 September 2026, 12:00 PM
Due: Friday, 4 September 2026, 6:30 PM

8. Take three input integers x,y and z. Write a program to rotate their values such that, x has the value of y, y has the value of z and z has the value of x. Do this using pointers that point to x,y and z.Assignment
Opened: Thursday, 3 September 2026, 12:00 PM
Due: Friday, 4 September 2026, 6:30 PM

9. Declare an integer array of size 10 and initialize it to some values. Print the addresses of each element of the array using a pointer. using indirection operator , print the value stored in each element of the array.Assignment
Opened: Thursday, 3 September 2026, 12:00 PM
Due: Friday, 4 September 2026, 6:30 PM
Call by Value vs Call by Reference  Assignments

1. Write a program to swap two numbers using Call by Value and Call by Reference.Assignment
Opened: Monday, 7 September 2026, 12:00 PM

2. Note down the differences between Call by Value and Call by Reference and when to use what.Assignment
Opened: Monday, 7 September 2026, 12:00 PM

3. Write a function that can rotate the values of three variables. print the results in the main function.Assignment
Opened: Monday, 7 September 2026, 12:00 PM

4. Write a function that can take two integers as input, and gives 5 outputs : addition, subtraction, multiplication, quotient and reminder of those two numbers. Print the outputs in the main function.Assignment
Opened: Monday, 7 September 2026, 12:00 PM

5. Write a function that communicates with main using a single static variable without taking any input arguments. Everytime function returns something using the static variable,after using it, main sends another input using the same variable and calls the function again.Assignment
Opened: Monday, 7 September 2026, 12:00 PM

eg., print the square of each number of an array :
for each number of the array :
    call the function
    main gets the static variable address as return value from function.
    main puts the array element in static variable.
in the function :
    create static variable.
    if static variable value is not zero, print its square.
    function sends static variable address back to main.


6. Write two source files, main.c and swap.c. The main function initializes a two-element array of ints, and then calls the swap function to swap the pair.Assignment
Opened: Monday, 7 September 2026, 12:00 PM
