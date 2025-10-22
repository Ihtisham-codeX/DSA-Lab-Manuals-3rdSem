#include<iostream>
using namespace std;
void BubbleSort(int arr[] , int n)
{
    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < n-i ; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swap(arr[j] , arr[j+1]);
            }
        }
    }
}
int FindMissing(int arr[] , int n)
{
    for(int i = 0 ; i <= n-2 ; i ++)
    {
        int current = arr[i];
        int next = arr[i+1];
        while(next > current +1)
        {
            cout<<current +1 << " ";
            current++;
        }
    }

}
int main()
{
    int arr[4] = {7,2,3,1};
    BubbleSort(arr,4);
    FindMissing(arr , 4);
    
}