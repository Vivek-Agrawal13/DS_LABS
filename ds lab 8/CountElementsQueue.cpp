#include<iostream>
#include<stack>
#include<queue>
using namespace std;
queue<int>q;

int count_elem()
{
    int front=-1,rear=-1,count=0;

    if(!q.empty())
    {
        front=0;
    }

    while(!q.empty())
    {
        rear++;
        q.pop();

    }

    count=rear-front+1;

    return count;

}

int main()
{
    int n;
    cin>>n;
    int num[n];
    cout<<"Enter the queue elements:\n";
    
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        q.push(num[i]);
    }

    cout<<"Number of elements in queue is "<<count_elem();
}