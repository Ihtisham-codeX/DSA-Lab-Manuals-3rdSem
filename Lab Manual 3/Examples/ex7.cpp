#include<iostream>
using namespace std;
void countingSort(int arr[], int n, int maxVal) 
{ 
    int count[50] = {0};   // frequency array (assume max 50 elements) 
    int output[50];        // sorted result 
 
    // Step 1: Count frequency of each number 
    for (int i = 0; i < n; i++) 
    { 
        count[arr[i]]++; 
    } 
    // Step 2: Convert count[] to cumulative sum 
    for (int i = 1; i <= maxVal; i++) { 
        count[i] = count[i] + count[i - 1]; 
    } 
    // Step 3: Build output array (go right to left for stability) 
    for (int i = n - 1; i >= 0; i--) 
    { 
        int val = arr[i]; 
        output[count[val] - 1] = val; 
        count[val]--;
    } 
    // Step 4: Copy back to original array 
    for (int i = 0; i < n; i++) 
    { 
        arr[i] = output[i]; 
    } 
} 
int main()
{
    int arr[6]={4, 4, 1, 2, 3, 2};
    countingSort(arr, 6,4 );
    for(int i=0; i<6; i++)
    {
        cout<<arr[i]<<" ";
    }
}