#include <stdio.h>
#include <stdlib.h>
int num, result;

int binarySearch(int arr[], int n, int num)
{
    int start = 0;
    int end = n - 1;
    int mid;
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (num > arr[mid])
        {
            start = mid + 1;
        }
        else if (num < arr[mid])
        {
            end = mid - 1;
        }
        else
        {
            return mid;
        }
    }
    return -1;
}
int main()
{
    int arr[10] = {0, 2, 4, 8, 10, 12, 14, 16, 18, 20};
    printf("Enter number to search for:\n");
    scanf("%d", &num);
    result = binarySearch(arr, 10, num);
    printf("%d", result);
}