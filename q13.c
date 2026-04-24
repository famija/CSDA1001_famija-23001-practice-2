#include <stdio.h>
#include <stdbool.h>

bool is_palindrome(int arr[], int len)
{
    for (int i = 0; i < len / 2; i++)
    {
        if (arr[i] != arr[len - 1 - i])
            return false;
    }
    return true;
}

int main()
{
    int n, temp, len = 0;
    int arr[20];

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0)
    {
        arr[len] = temp % 10;
        temp /= 10;
        len++;
    }

    if (is_palindrome(arr, len))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}
