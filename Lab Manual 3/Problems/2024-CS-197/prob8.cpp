#include<iostream>
using namespace std;
//. 1200, 50, 
// 330, 75, 8900, 600, 25
int partition(int arr[] , int low , int high)
{
    int pivot = arr[high];
    int i = low-1;
    for(int j = low ; j < high ; j++)
    {
        if(arr[j] <= pivot)
        {
            i++;
            swap(arr[i] , arr[j]);
        }
    }
    swap(arr[i+1] , arr[high]);
    return i+1;
}
int quick_sort(int arr[] , int low , int high)
{
    if(low<high)
    {
        int p = partition(arr , low , high);
        quick_sort(arr , low , p - 1);
        quick_sort(arr , p + 1 , high);
    }
}
int main()
{
    int arr[7] = {1200, 50, 330, 75, 8900, 600, 25};
    quick_sort(arr , 0 , 6);
    for(int i = 0 ; i < 7 ; i++)
    {
        if(arr[i] > 1000)
        {
            cout<<arr[i]<<" -> Suspicious"<<endl;
        }
        else
        {
            cout<<arr[i]<<" -> Normal"<<endl;
        }
    }
}