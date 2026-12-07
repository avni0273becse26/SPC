#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Taking input from the user
    printf("Enter the value of u: ");
    scanf("%f", &u);

    printf("Enter the value of a: ");
scanf("%f", &a);

    printf("Enter the value of t: ");
    scanf("%f", &t);

    printf("Enter the value of b: ");
    scanf("%f", &b);

    printf("Enter the value of c: ");
    scanf("%f", &c);

    printf("Enter the value of p: ");
    scanf("%f", &p);

    // Evaluating the given equations
    V = u + a * t;
S = u * t + 0.5 * a * t * t;

    T = 2 * a + sqrt(b) + 9 * c;

    H = sqrt(b * b + p * p);

    // Displaying the results
    printf("\n----- Results -----\n");
 printf("V = u + at = %.2f\n", V);
    printf("S = ut + 1/2 at^2 = %.2f\n", S);
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("H = sqrt(b^2 + p^2) = %.2f\n", H);

    return 0;
}
