// NO SWAP; ONLY SHIFT
#include <iostream>
using namespace std;
void insertionSort(int arr[], int n)
{
    // Outer loop for rounds (picking the element)
    for (int i = 1; i < n; i++) // Start from i = 1
    {
        int temp = arr[i];
        int j;

        // Inner loop: handles the shifting
        for (j = i - 1; j >= 0; j--)

        {
            if (arr[j] > temp)
            {
                // shift
                arr[j + 1] = arr[j];
            }
            else
            {
                break; // no need to compare
            }
        }
        arr[j + 1] = temp;
    }
}
int main()
{

    int arr[] = {5, 2, 4, 1};
    int n = 4;
    cout << "Before: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    insertionSort(arr, n);

    cout << "After:  ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl; // Output: After:  1 2 4 5

    return 0;
}
