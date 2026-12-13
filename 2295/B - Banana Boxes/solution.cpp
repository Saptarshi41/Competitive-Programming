#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        int arr[n];
        vector<long>store(n);
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            store[arr[i]-1]=i;
        }
        long long dist=abs(0-store[n-1]);
        for(int i=n-2;i>=0;i--)
        {
            dist=dist+abs(store[i]-store[i+1]);
        }
        cout<<dist<<endl;
    }
}