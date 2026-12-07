#include <stdio.h>

int main()
{
    // Declaring variables of different data types
    int a = 20, b = 10;
    float num1 = 15.5;
    double num2 = 25.6789;
    char ch = 'A';

  
    short int s = 10;
    long int l = 100000;
    unsigned int u = 50;
    long long int ll = 123456789;

    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("Size of char = %zu byte\n", sizeof(char));

    
printf("\nSizes of Modified Data Types:\n");
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));
    printf("Size of long long int = %zu bytes\n", sizeof(ll));

    
    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    return 0;
}
