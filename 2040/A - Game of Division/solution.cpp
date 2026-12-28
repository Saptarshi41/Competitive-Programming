#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        int arr[n];
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        vector<vector<int>>store;
        
        for(int i=0;i<n;i++)
        {
            vector<int>temp;
            for(int j=0;j<n;j++)
            {
                if(i-j!=0)
                {
                    temp.push_back(abs(arr[i]-arr[j]));
                }
            }
            store.push_back(temp);
        }
 
        int ind=-1;
        for(int i=0;i<n;i++)
        {
            bool t=true;
            for(int j=0;j<n-1;j++)
            {
                if(store[i][j]%k==0)
                {
                    t=false;
                    break;
                }
            }
            if(t==true)
            {
                ind=i+1;
                break;
            }
        }
        
        if(ind==-1)
            cout<<"NO"<<endl;
        else
        {
            cout<<"YES"<<endl;
            cout<<ind<<endl;
        }
    }
}