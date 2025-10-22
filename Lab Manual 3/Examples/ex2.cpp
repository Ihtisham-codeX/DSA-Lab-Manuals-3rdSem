#include<iostream>
using namespace std;
void insertionSort(int arr[], int n) 
{ 
    for (int i = 1; i < n; i++) 
    { 
        int key = arr[i]; 
        int j = i - 1; 
        // Shift larger elements to the right 
        while (j >= 0 && arr[j] > key)
        { 
            arr[j + 1] = arr[j]; 
            j--; 
        } 
        arr[j + 1] = key; 
    } 
} 
int main()
{
    int arr[5]={0,9,8,7,6};
    insertionSort(arr, 5);
    for(int i=0; i<5; i++)
    {
        cout<<arr[i]<<" ";
    }
}