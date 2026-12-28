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
        vector<int> arr(n);
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        int ma=*max_element(arr.begin(),arr.end());
        if(arr[0]==ma || arr[n-1]==ma)
            cout<<ma-1<<endl;
        else
            cout<<ma-2<<endl;
    }
}