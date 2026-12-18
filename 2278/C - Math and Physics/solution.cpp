#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int arr[n];
        int ct=0;
        bool q=true;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            ct=ct+arr[i];
        }
        for(int i=1;i<n-1;i++)
        {
            if(arr[i]!=1)
            {
                q=false;
                break;
            }
        }
        if(ct==n)
            cout<<-1<<endl;
        else{
            if(q==false)
              cout<<ct-1<<endl;
            else{
                cout<<arr[0]+arr[n-1]-1<<endl;
            }
        }
    }
}