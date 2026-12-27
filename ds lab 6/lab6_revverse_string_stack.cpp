#include <iostream>
#include <stack>
using namespace std;

int main()
{
    string str;
    stack<char> st;
    cout << "Enter a string:";
    cin>>str;

    for(int i=0;i<str.length();i++)
    {
        char c=str[i];
        st.push(c);
    }
    for(int i=0;i<str.length();i++)
    {
        str[i]=st.top();
        st.pop();
    }

    cout<<"Reversed String:"<<str;
    



}