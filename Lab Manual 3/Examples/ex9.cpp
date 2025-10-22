#include <iostream>
#include <algorithm>  // for sort
using namespace std;

void unionArray(int arr1[], int n1, int arr2[], int n2)
{
    // Step 1: Copy both arrays into a new array
    int arr[100]; // enough size for both
    for (int i = 0; i < n1; i++) arr[i] = arr1[i];
    for (int i = 0; i < n2; i++) arr[n1 + i] = arr2[i];
    int n = n1 + n2;

    // Step 2: Sort the combined array
    sort(arr, arr + n);

    // Step 3: Print unique elements (union)
    cout << "Union of arrays: ";
    cout << arr[0] << " "; // first element always included
    for (int i = 1; i < n; i++)
    {
        if (arr[i] != arr[i - 1]) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}

int main()
{
    int arr1[6] = {4, 4, 1, 2, 0, 2};
    int arr2[5] = {3, 2, 5, 4, 6};

    unionArray(arr1, 6, arr2, 5);

    return 0;
}
