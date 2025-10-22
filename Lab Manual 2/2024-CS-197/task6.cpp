#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter Size of Square 2D Array : ";
    int Size ; cin >> Size ; 
 
    int** arr = new int*[Size];
    for (int i = 0; i < Size; i++) 
    {
        arr[i] = new int[Size];
    }

    for(int row = 0 ; row < Size ; row++)
    {
        for(int col = 0 ; col < Size ; col++ )
        {
            int n;
            cin>>n;
            arr[row][col] = n;
        }
    }
    
    int sum = 0;
    for(int i = 0 ; i < Size ; i++)
    {
        for(int x = i ; x < Size ; x++)
        {
            sum = sum + arr[i][x];
        }
    }
    cout<<"Upper Triangle : " <<sum;
    sum = 0;
    for(int i = 0 ; i < Size ; i++)
    {
        for(int x = 0+i ; x < Size ; x++)
        {
            sum = sum + arr[x][i];
        }
    }
        cout<<"Lower Triangle : " <<sum;

    for (int i = 0; i < Size; i++) 
    {
        delete[] arr[i];
    }
    delete[] arr;


}