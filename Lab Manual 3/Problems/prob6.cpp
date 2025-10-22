#include<iostream>
using namespace std;
// order with asceding marks , else roll number 
// arr[roll][marks]
int bubble_sort(int arr[][2] , int r)
{
    for(int i = 0 ; i < r ; i++)
    {
        for(int j = 0 ; j < r - i ; j++)
        {
            if(arr[j][1] > arr[j+1][1])
            {
                swap(arr[j][0],arr[j+1][0]);
                swap(arr[j][1] , arr[j+1][1]);
            }
            if(arr[j][0] == arr[j+1][0])
            {
                if(arr[j][0] > arr[j+1][0])
                {
                    swap(arr[j][0] , arr[j+1][0]);
                    swap(arr[j][1] , arr[j+1][1]);
                }
            }
        }
    }
}
int main()
{
    int arr[5][2] = {
                    {1,90},
                    {2,95},
                    {3,90},
                    {4,83},
                    {5,20}
                    };
    bubble_sort(arr , 5);
    for(int i = 0 ; i < 5 ; i++)
    {
        cout<<arr[i][0] <<" "<<arr[i][1]<<endl;
    }
}