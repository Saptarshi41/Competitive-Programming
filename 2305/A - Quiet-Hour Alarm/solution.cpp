#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int ct=0;
        int ans=0;
        while(ct<k)
        {
            if(ct==0)
            {
                if(a>=l && a<=r)
                    ans=ans+r+1;
                else
                    ans=ans+a;
            }
            else
            {
                if(ans+d>=l && ans+d<=r)
            {
                ans=r+1;
 
            }
            else
                ans=ans+d;
            }
            ct++;
        }
        cout<<ans<<endl;
    }
}