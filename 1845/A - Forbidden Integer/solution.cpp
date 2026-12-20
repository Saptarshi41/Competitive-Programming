#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k,x;
        cin>>n>>k>>x;
        if(k==1)
            cout<<"NO"<<endl;
        else if(k==2)
        {
            if(x==2)
            {
                if(n==1)
                    cout<<"NO";
                else
                {
                    cout<<"YES"<<endl;
                    cout<<n<<endl;
                    for(int i=1;i<=n;i++)
                        cout<<1<<" ";
                }
            }
            else
            {
                if(n%2==0)
                {
                    cout<<"YES"<<endl;
                    cout<<n/2<<endl;
                    for(int i=1;i<=n/2;i++)
                        cout<<2<<" ";
                }
                else
                    cout<<"NO";
            }
            cout<<endl;
        }
        else
        {   if(n==1)
                cout<<"NO"<<endl;
            else
            {
                if(x!=1)
            {
                cout<<"YES"<<endl;
                cout<<n<<endl;
                for(int i=1;i<=n;i++)
                    cout<<1<<" ";
            }
            else
            {
                if(n%2==0)
                {
                   cout<<"YES"<<endl;
                    cout<<n/2<<endl;
                    for(int i=1;i<=n/2;i++)
                        cout<<2<<" "; 
                }
                else if(n%3==0)
                {
                    cout<<"YES"<<endl;
                    cout<<n/3<<endl;
                    for(int i=1;i<=n/3;i++)
                        cout<<3<<" ";
                }
                else
                {
                    cout<<"YES"<<endl;
                int a=n/2-1;
                int b=(n-a*2)/3;
                cout<<a+b<<endl;
                for(int i=1;i<=a;i++)
                    cout<<2<<" ";
                for(int i=1;i<=b;i++)
                    cout<<3<<" ";
                }
            }
            }
            cout<<endl;
        }
    }
}