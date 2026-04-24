#include <stdio.h>
#include <cs50.h>
float fahrenheit(float c)
{
    return (9.0/5.0) * c + 32;
}

int main()
{
    float c, f;
    c=get_float("Enter temperature in Celsius: ");



    printf("Temperature in Fahrenheit = %.2f", fahrenheit(c));

    return 0;
}
