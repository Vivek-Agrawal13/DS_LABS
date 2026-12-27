#include<iostream>
#include<stack>
using namespace std;

int value(string str)
{
    stack<int>st;

    for(int i=0;i<str.length();i++)
    {
        char c=str[i];
        if(c>='0' && c<='9')
        {
            st.push(c-'0');

        }
        else if(c=='+'||c=='*'||c=='/'||c=='-')
        {
            int a=st.top();
            st.pop();
            int b=st.top();
            st.pop();
            int result;
            switch(c)
            {
                case '+': result = a + b; 
                break;
                case '*': result = a * b; 
                break;
                case '-': result = b - a; 
                break;
                case '/': result = b / a; 
                break;
            }

            st.push(result);
        }
    }

    return  st.top();
}

int main()
{
    string post_fix;
    cout<<"Enter a post fix expression:";
    getline(cin,post_fix);

    cout<<"the evaluated value is :"<<value(post_fix);
}