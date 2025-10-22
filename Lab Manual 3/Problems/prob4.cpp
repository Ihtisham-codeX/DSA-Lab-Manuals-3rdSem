#include<iostream>
using namespace std;
bool already_in_ouput(int arr[] , int n , int num)
{
    for(int i = 0 ; i < n ; i++)
    {
        if(arr[i] == num) return true;
    }
    return false;
}
int intersection(int arr1[] , int n1 , int arr2[] , int n2)
{
    int output[100];
    int x = 0;
    for(int i = 0 ; i < n1 ; i++)
    {
        for(int j = 0 ; j < n2 ; j++)
        {
            if(arr1[i] == arr2[j])
            {
                if(!already_in_ouput(output , x , arr1[i]))
                {
                    output[x] = arr1[i];
                    x++;
                }
            }
        }
    }
    for(int i = 0 ; i < x ; i++)
    {
        cout<<output[i]<<" ";
    }
}
int main()
{
    int arr1[5] = {1,1,2,2,3};
    int arr2[5] = {1,2,3,4,5};
    intersection(arr1,5,arr2,5);
}