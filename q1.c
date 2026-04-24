#include <stdio.h>
#include <cs50.h>
int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int rem(int a, int b)
{
    return a % b;
}

int main()
{
    int a=get_int("Enter a:");
    int b=get_int("Enter b:");

    printf("Addition = %d\n", add(a, b));
    printf("Subtraction = %d\n", subtract(a, b));
    printf("Multiplication = %d\n", multiply(a, b));

    if (b != 0)
        printf("Remainder = %d\n", rem(a, b));
    else
        printf("Remainder not possible (division by zero)\n");
return 0;
}
