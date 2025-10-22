#include<iostream>
using namespace std;
void selectionSort(int arr[], int n) 
{ 
    for(int i=0; i<n-1; i++) 
    { 
        int minIndex = i; 
        for(int j=i+1; j<n; j++)
        { 
            if(arr[j] > arr[minIndex]) 
            minIndex = j; 
        } 
        int temp = arr[i]; 
        arr[i] = arr[minIndex]; 
        arr[minIndex] = temp; 
    } 
} 
int main()
{
    int arr[5]={0,9,8,7,5};
    selectionSort(arr, 5);
    for(int i=0; i<5; i++)
    {
        cout<<arr[i]<<" ";
    }
}