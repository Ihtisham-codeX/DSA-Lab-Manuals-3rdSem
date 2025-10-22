#include<iostream>
#include<string>
using namespace std;
string replacer(string String)   // xxxyyyzzzz
{
    string result = " ";
    int size = String.length();   
    char c = ' ';
    int count = 1;
    for(int index = 0 ; index < size ; index++)  // size = 10 , i = 0
    {
        c = String[index]; // c = x
        int i = index;
        while(true)
        {
            i+=1; 
            if(c == String[i]) 
            {
                count++; 
            }
            else 
            {   
                char number = count + '0'; 
                result += c;
                result += number;
                break;
            }
            index++;
        }
        count = 1;
    }
    return result;
}
int main()
{
    cout<<"Enter your String";
    string s; cin>> s;
    cout<<replacer(s);
}
