#include <stdio.h>
int globalValue = 100;

int main()
{
  
    int studentAge = 18;
    float studentMarks = 89.5;
    char studentGrade = 'A';

    const float PI = 3.14;
    printf("Integer Value (Age): %d\n", studentAge);
    printf("Float Value (Marks): %.2f\n", studentMarks);
    printf("Character Value (Grade): %c\n", studentGrade);
    printf("Constant Value (PI): %.2f\n", PI);
    printf("Global Variable: %d\n", globalValue);

    
    {
int localValue = 50;
        printf("Local Variable: %d\n", localValue);
    }

    return 0;
}
