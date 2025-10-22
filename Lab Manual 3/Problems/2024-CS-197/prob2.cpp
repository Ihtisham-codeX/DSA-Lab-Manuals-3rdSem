#include<iostream>
using namespace std;
int getmax(int arr[] , int n)
{
    int max = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        if(arr[i]>arr[max])
        {
            max = i;
        }
    }
    return max;
}
int main()
{
    int arr[13] = {1,3,2,2,5,1,4,3,2,5,5,5,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    // assuming not more than 10 candidates
    int count[10] = {0};
    int k = 0;
    //finding frequency
    for(int i = 0 ; i < n ; i++)
    {
        count[arr[i]]++;
    }

    for(int i = 1 ; i <= arr[getmax(arr,n)] ; i++)
    {
        cout<<"Candidate "<<i<<" "<<count[i]<<" votes"<<endl;
    }

    cout<<"Winner : Candidate "<<getmax(count,n);

}


