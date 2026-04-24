#include <stdio.h>

void count_even_odd(int arr[], int n, int *even, int *odd)
{
    *even = 0;
    *odd = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
            (*even)++;
        else
            (*odd)++;
    }
}

int main()
{
    int n = 5;
    int arr[n];
    int even, odd;

    printf("Enter 5 numbers:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    count_even_odd(arr, n, &even, &odd);

    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);

    return 0;
}
