#include <stdio.h>

void input_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
}

void print_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int n = 5;
    int arr[n];

    printf("Enter 5 numbers:\n");
    input_array(arr, n);

    printf("Array elements:\n");
    print_array(arr, n);

    return 0;
}
