#include <stdio.h>

int main()
{
    int arr[5] = {6, 8, 9, 3, 4};
    printf("%d ", arr[0]);
    printf("%d ", &arr[0]);
    printf("%p ", &arr[0]);
    printf("%d ", arr);
    printf("%d ", *arr);
    printf("%d ", arr + 1);
    printf("%d ", &arr + 1);

    return 0;
}