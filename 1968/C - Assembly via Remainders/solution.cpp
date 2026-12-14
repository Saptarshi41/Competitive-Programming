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
        for(int i=0;i<n-1;i++)
        {
            cin>>arr[i];
        }
        vector<int>ans;
        ans.push_back(arr[0]+1);
        for(int i=0;i<n-1;i++)
        {
            if(i==n-2)
                ans.push_back(ans[i]+arr[i]);
            else{
                int a=arr[i+1]/ans[i]+1;
                ans.push_back(ans[i]*a+arr[i]);
            }
        }
        for(int i=0;i<n;i++)
        {
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
}