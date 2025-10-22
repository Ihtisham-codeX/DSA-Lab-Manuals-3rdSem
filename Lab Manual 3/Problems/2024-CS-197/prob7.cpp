#include<iostream>
using namespace std;
int insertion_sort(int arr[] , int n)
{
    for(int i = 0 ; i< n ; i++)
    {
        int  key = arr[i];
        int j = i-1;
        while( j >= 0 && arr[j]>key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}
void convertTime(int time)
{
    int hours = time / 100;
    int minutes = time % 100;
    if (hours < 10)
        cout << "0";  
    cout << hours << ":";
    if (minutes < 10)
        cout << "0";   
    cout << minutes;
}
int main()
{
    int arr[6] = {930, 745, 1230, 1100, 1545, 600};
    int n = sizeof(arr)/sizeof(arr[0]);
    insertion_sort(arr , 6);
    cout<<"Sorted Flight : ";
    for(int i = 0 ; i < 6 ; i++)
    {
        convertTime(arr[i]);
        cout<<"   ";
    }
    cout<<endl;
    cout<<"Earliest Flight : ";convertTime(arr[0]);cout<<endl;
    cout<<"Latest Flight : ";convertTime(arr[n-1]);cout<<endl;
    
}