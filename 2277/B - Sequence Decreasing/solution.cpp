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
        int ct=0;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]==0)
                ct++;
        }
        if(ct>0)
            cout<<n<<endl;
        else{
            int a=*min_element(arr.begin(),arr.end());
            if(a<n)
                cout<<n<<endl;
            else
                cout<<0<<endl;
        }
    }
}