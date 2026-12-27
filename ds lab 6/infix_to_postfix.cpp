#include<iostream>
#include<stack>
using namespace std;

int precedence(char c)
{
    if(c=='+' || c=='-') return 1;
    if(c=='*' || c=='/') return 2;
    return 0;
}

string postfix_conversion(string str)
{
    stack<char> st;
    string p;

    st.push('(');
    str += ')';

    for(int i=0;i<str.length();i++)
    {
        if(str[i]=='(')
        {
            st.push(str[i]);
        }
        else if((str[i]>='a' && str[i]<='z') || 
                (str[i]>='A' && str[i]<='Z') || (str[i]>='0' && str[i]<='9'))
        {
            p+=str[i];
        }
        else if(str[i]==')')
        {
            while(st.top()!='(')
            {
                p+=st.top();
                st.pop();
            }
            st.pop();
        }
        else
        {
            while(!st.empty() && 
                  precedence(st.top()) >= precedence(str[i]))
            {
                p+=st.top();
                st.pop();
            }
            st.push(str[i]);
        }
    }

    return p;
}

int main()
{
    string infix;
    cout<<"Enter an infix expression: ";
    getline(cin,infix);

    cout<<"The corresponding postfix expression is: "
        <<postfix_conversion(infix);
}
