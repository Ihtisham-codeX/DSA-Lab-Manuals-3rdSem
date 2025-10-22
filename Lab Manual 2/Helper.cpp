#include<iostream>
#include<string>
using namespace std;
string CharAdder( char c , string s , int i)
{
    s.resize(s.length()+1);
    for(int x = s.length()-1 ; x >= i  ; x--)
    {
        s[x] =  s[x-1];
    }
    s[i] = c;
    return s;
}
int main()
{
    cout<<CharAdder('3' , "wwwx" , 3);
}