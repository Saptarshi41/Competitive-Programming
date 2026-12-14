#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        string s;
        cin>>n;
        cin>>s;
        int ct=0;
        char store='0';
        for(int i=1;i<n+1;i++)
        {
            if(i!=n)
            {
                if(s[i]!=s[i-1] && s[i]!=s[i+1])
                    store=s[i];
            }
            if(s[i]==s[i-1])
            {
                if(s[i]!=store)
                {
                    ct++;
                    store=s[i];
                }
            }
            
        }
        cout<<ct<<endl;
    }
}