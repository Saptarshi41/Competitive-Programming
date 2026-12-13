#include<iostream>
#include<vector>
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
        vector<int>store;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]%3==1 || arr[i]%3==0)
                store.push_back(arr[i]);
        }
        if(store.size()==0)
            cout<<-1<<endl;
        else
            cout<<*min_element(store.begin(),store.end())<<endl;
    }
}