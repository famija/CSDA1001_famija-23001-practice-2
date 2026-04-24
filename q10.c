#include <stdio.h>

int sum_array(int arr[], int n)
{
    int sum = 0;

    for (int i = 0; i < n; i++)
        sum += arr[i];

    return sum;
}

int main()
{
    int n = 5;
    int arr[n];

    printf("Enter 5 numbers:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int sum = sum_array(arr, n);
    float average = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
