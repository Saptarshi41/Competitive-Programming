#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b;
        string x,y;
        cin>>a>>b;
        cin>>x;
        cin>>y;
        int ones=0;
        int zeros=0;
        int i=0,j=0;
        while(i<a & j<b)
        {
            if(x[i]==y[j])
                i++;
            j++;
        }  
        cout<<i<<endl;
    }
}