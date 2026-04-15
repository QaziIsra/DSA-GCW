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
void selectionSort(int arr[], int n)
{
    int i, j, temp, minindex;
    for (i = 0; i < n - 1; i++)
    {
        minindex = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minindex])
            {
                minindex = j;
            }
        }
        if (minindex != i)
        {
            temp = arr[i];
            arr[i] = arr[minindex];
            arr[minindex] = temp;
            printArray(arr, n);
        }
    }
}
int main()
{
    int arr[1000];
    int n;
    printf("Enter the number of elements:");
    scanf("%d", &n);
    inputArray(arr, n);
    printf("Before sort: \n");
    printArray(arr, n);
    selectionSort(arr, n);
    printf("After sort: \n");
    printArray(arr, n);
}