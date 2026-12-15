#include<iostream>
using namespace std;
int main()
{
    int n,k;
    string s;
    cin>>n>>k;
    cin>>s;
    if(n==1)
    {
        if(k==0)
            cout<<s<<endl;
        else
            cout<<0<<endl;
    }
    else{
        for(int i=0;i<n;i++)
    {   if(k==0)
            break;
        if(i==0)
        {
            if(s[i]=='1')
                continue;
            else{
                s[i]='1';
                k--;
            }
        }
        else{
            if(s[i]=='0')
                continue;
            else{
                s[i]='0';
                k--;
            }
        }
 
    }
    cout<<s<<endl;
    }
    
}