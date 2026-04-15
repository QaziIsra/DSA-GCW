#include <stdio.h>
void inputArray(int arr[], int n)
{
    int i;
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
}
void printArray(int arr[], int n)
{
    int i;
    printf("The elements in the array are: \n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
void bubblesort(int arr[], int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
    {
        int swap = 0;
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap = 1;
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                printArray(arr, n);
            }
        }
        if (swap == 0)
        {
            break;
        }
    }
}
int main()
{
    int arr[1000];
    int n;
    printf("Enter number of elements:");
    scanf("%d", &n);
    inputArray(arr, n);
    printf("Before sort: \n");
    printArray(arr, n);
    bubblesort(arr, n);
    printf("After sort: \n");
    printArray(arr, n);
}