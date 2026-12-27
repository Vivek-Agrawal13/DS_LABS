#include<iostream>
#include<stack>
#include<queue>
using namespace std;
queue<int>q;
int maxi=0;
void max_min_elem(int n, int arr[])
{
    int front=-1,rear=0,minm;

    if(!q.empty())
    {
        front=0;
    }

    while(rear<n)
    {
        if(arr[rear]>=maxi)
        {
            maxi=arr[rear];
        }
        rear++;
        
    }

    minm=maxi;
    while(!q.empty())
    {
        if(q.front()<=minm)
        {
            minm=q.front();
        }
        q.pop();

    }

    cout<<"Max element is "<<maxi<<endl;
    cout<<"Min element is "<<minm;
}
int main()
{
    int n;
    cout<<"Enter length of queue:";
    cin>>n;
    int num[n];
    cout<<"Enter the queue elements:\n";
    
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        q.push(num[i]);
    }

    max_min_elem(n,num);
}