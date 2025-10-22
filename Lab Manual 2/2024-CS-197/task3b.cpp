#include<iostream>
using namespace std;
int SumDigit(int n)
{
    if(n == 0)
    {
        return 0;
    }
    return (n%10) + SumDigit(n/10);

}
int main()
{
    cout<<"Enter a number";
    int a ; cin >>a;
    cout<<SumDigit(a);
}

