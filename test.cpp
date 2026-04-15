#include <iostream>

using namespace std;
int main()
{
    int arr[5];
    arr[0] = 12;
    arr[1] = 15;
    arr[2] = 20;
    cout << sizeof(arr) << endl;
    cout << arr[1] << endl;
    printf("%d\n", arr[2]);
    printf("%d\n", arr[0]);
    return 0;
    
}