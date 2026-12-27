#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<char> st;
    string exp = "[(a+b) * {c+d}]";

    for (int i = 0; i < exp.length(); i++)
    {
        char s = exp[i];
        if (s == '[' || s == '(' || s == '{')
        {
            st.push(s);
        }
        else if (s == ']' || s == ')' || s == '}')
        {

            if (st.empty())
            {
                cout << "Not balanced";
                return 0;
            }

            char top = st.top();
            st.pop();

            if ((s == ')' && top != '(') || (s == '}' && top != '{') || (s == ']' && top != '['))
            {
                cout << "Not balanced";
                return 0;
            }
        }
    }
    if (st.empty())
    {
        cout << "Balanced Parenthesis";
    }
    else
    {
        cout << "Not balanced";
    }
}