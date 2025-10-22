#include<iostream>
using namespace std;
int SumDigit(int n)
{
    int sum = 0;
    while(n>0)
    {
        sum = sum + (n%10);
        n = n/10;
    }
    return sum;
}
int main()
{
    cout<<"Enter a number";
    int a ; cin >>a;
    cout<<SumDigit(a);
}