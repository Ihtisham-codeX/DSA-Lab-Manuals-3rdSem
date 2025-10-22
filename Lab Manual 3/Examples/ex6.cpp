#include<iostream>
using namespace std;

void insertionSort(float arr[], int n) 
{ 
    for (int i = 1; i < n; i++) 
    { 
        float key = arr[i];   // FIXED: float, not int
        int j = i - 1; 
        while (j >= 0 && arr[j] > key)
        { 
            arr[j + 1] = arr[j]; 
            j--; 
        } 
        arr[j + 1] = key; 
    } 
} 

void bucketSort(float arr[], int n) 
{ 
    float bucket[10][10];   
    int count[10] = {0};    
    
    // Normalize: assuming input <= 10
    for (int i = 0; i < n; i++) { 
        int bi = (int)(arr[i] / 10 * 10);  // scale into [0..9] ////////////////////////////////
        if (bi >= 10) bi = 9;              // prevent overflow  //////////////////////////////
        bucket[bi][count[bi]++] = arr[i]; 
    } 

    for (int i = 0; i < 10; i++) { 
        if (count[i] > 0) { 
            insertionSort(bucket[i], count[i]); 
        } 
    } 

    int k = 0; 
    for (int i = 0; i < 10; i++) { 
        for (int j = 0; j < count[i]; j++) { 
            arr[k++] = bucket[i][j]; 
        } 
    } 
} 

int main()
{
    float arr[5] = {0.1, 9.1, 0.1, 10.1, 5.1};
    bucketSort(arr, 5);
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
}




























