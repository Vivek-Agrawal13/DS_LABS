#include<iostream>
#include<stack>
#include<queue>
using namespace std;

int main()
{
    cout<<"Enter the queue elements:\n";
    queue<int> q;
    stack<int>st;
    int num[5];
    for(int i=0;i<5;i++)
    {
        cin>>num[i];
        q.push(num[i]);
    }

    while(!q.empty())
    {
        int y=q.front();
        st.push(y);
        q.pop();   
    }

    while(!st.empty())
    {
        int x=st.top();
        q.push(x);
        st.pop();
    }

    cout<<"After reversing the elements the queue is as follows\n";
    for(int i=0;i<5;i++)
    {
        num[i]=q.front();
        q.pop();
        cout<<num[i]<<" ";
    }
    
}