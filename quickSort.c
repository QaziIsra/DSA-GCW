// Quick sort

#include <stdio.h>
void inputArray(int arr[], int n)
{
    int i;
    printf("Enter %d elements:", n);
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
int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;
    int j, temp;
    for (j = low; j < high; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            temp = arr[j];
            arr[j] = arr[i];
            arr[i] = temp;
        }
    }
    temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}
void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int index = partition(arr, low, high);
        quickSort(arr, low, index - 1);
        quickSort(arr, index + 1, high);
    }
}

int main()
{
    int arr[100], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    inputArray(arr, n);

    printf("\nBefore sorting:\n");
    printArray(arr, n);
    quickSort(arr, 0, n - 1);

    printf("\nAfter sorting:\n");
    printArray(arr, n);

    return 0;
}