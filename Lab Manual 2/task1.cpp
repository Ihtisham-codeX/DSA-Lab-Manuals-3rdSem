#include<iostream>
using namespace std;
void TraverseArray(int arr[] , int n , int size);
int main()
{
    int arr[9] = {22,2,1,7,11,13,5,2,9};
    cout<<"Enter the number : ";
    int n  ; cin>> n;
    int size = sizeof(arr) /sizeof(arr[0]);
    TraverseArray(arr , n , size);
   
}
void TraverseArray(int arr2[] , int n , int size)
{
    for(int i = 0 ; i <= size -1 ; i++)
    {
        if(arr2[i] == n)
        {
            cout<<i<<"  ";
        }
    }    
}