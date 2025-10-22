#include<iostream>
using namespace std;
int FindMinVal(int arr[] , int l , int r)
{
    int min = arr[l];  
    for(int i = l+1 ; i <= r ; i++)
    {
        if(arr[i] < min )
        {
            min = i;
        }
    }
    return min;
}
int main()
{
    int arr[9] = {3,4,7,8,0,1,23,-2,-5};
    cout<<FindMinVal(arr , 4 , 7);
}