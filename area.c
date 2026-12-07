#include <stdio.h>

// Defining constants using macros
#define PI 3.14
#define LENGTH 10

int main()
{
    // Displaying the values of defined macros

    printf("Value of PI = %.2f\n", PI);
    printf("Length = %d\n", LENGTH);

    /* Calculating the area of a rectangle
       using the defined constant */
    int area = LENGTH * LENGTH;
printf("Area of square = %d\n", area);

    // This is a comment. It will not be executed.

    return 0;
}
