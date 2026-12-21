#include<iostream>
#include<map>
#include<vector>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,k;
        cin>>n>>k;
        multimap<long,long>m;
        vector<long long>a1(n);
        vector<long long>b(n);
        for(int i=0;i<n;i++)
        {
            cin>>a1[i];
        }
        vector<long long>a(n);
        for(int i=0;i<n;i++)
        {
            cin>>b[i];
            m.insert({b[i],i});
        }
        long long j=0;
        for(auto it:m)
        {
            int g=it.second;
            a[j]=a1[g];
            j++; 
        }
        sort(b.begin(),b.end());
        vector<long long>f1;
        vector<long long>f2;
        for(int i=0;i<n;i++)
        {
            if(b[i]<k)
            {
                f1.push_back(a[i]);
                f2.push_back(b[i]);
            }
            else
                break;
        }
                            vector<long long>f3;
        vector<long long>f4;
        if(f1.size()>0)
        {
 
        long long p=f1[0];
        long long f=f2[0];
        for(int i=1;i<f1.size();i++)
        {
            if(f2[i]==f2[i-1])
            {
                p=p+f1[i];
            }
            else{
                f3.push_back(p);
                p=f1[i];
            }
        }
        f3.push_back(p);
        f4.push_back(f);
        for(int i=1;i<f2.size();i++)
        {
            if(f2[i]==f2[i-1])
                continue;
            else
                f4.push_back(f2[i]);
        }
        }
        long long cost=0;
        n--;
        cost=cost+k;
        for(int i=0;i<f3.size();i++)
        {
            if(n==0)
                break;
            else
            {
                
               
                    if(n-f3[i]>=0)
                    {
                        n=n-f3[i];
                        cost=cost+f3[i]*f4[i];
                    }
                    else
                    {
                        
                        cost=cost+n*f4[i];
                        n=0;
                    }
                
            }
        }
        if(n>0)
            cost=cost+n*k;
        cout<<cost<<endl;
    }
}