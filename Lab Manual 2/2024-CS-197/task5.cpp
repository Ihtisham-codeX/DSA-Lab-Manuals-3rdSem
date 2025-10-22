#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter the size of Array ";
    int size ; cin >> size;
    int* arr = new int[size];

    for(int i = 0 ; i < size ; i++)
    {
        cin>>arr[i];
    }
    
    for(int i = 0 ; i < size ; i++ )
    {
        if(arr[i]==0)
        {
            for(int x = i ; x > 0 ; x--)
            {
                arr[x] = arr[x-1];
            }
            arr[0] = 0;
        }
    }
    for(int i = 0 ; i < size ; i++)
    {
        cout<<arr[i]<<"  ";
    }

}