#include <iostream>
using namespace std;

int main()
{
    // Declaring an array with a fixed limit
    int arr[50];
    int n;
    cout << "Enter the number of elements (Max 50) :  ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        /* code */
    }
}

void selection_sort(int arr[50], int n)
{
    for (int i = 0; i <= n - 2; i++)
    {
        int min = i;
        for (int j = 0; j <= n - 1; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }
}
