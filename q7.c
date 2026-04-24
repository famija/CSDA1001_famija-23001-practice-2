#include <stdio.h>
#include <cs50.h>

void is_leap(int year)
{
    if (year % 400 == 0)
    {
        printf("Leap Year\n");
    }
    else if (year % 100 == 0)
    {
        printf("Not Leap Year\n");
    }
    else if (year % 4 == 0)
    {
        printf("Leap Year\n");
    }
    else
    {
        printf("Not Leap Year\n");
    }
}

int main(void)
{
    int year = get_int("Enter year: ");
    is_leap(year);
}
