#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        int a=k/2+k%2;
        int b=k-a;
        int ma=a*3+b*2;
        int mi=a*1+b*2;
        if(n>=mi && n<=ma)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
}