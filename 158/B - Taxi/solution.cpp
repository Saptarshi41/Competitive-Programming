#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    int ones=0;
    int twos=0;
    int threes=0;
    int count=0;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        if(arr[i]==1)
            ones++;
        else if(arr[i]==2)
            twos++;
        else if(arr[i]==3)
            threes++;
        else
            count++;
    }
    count=count+threes;
    ones = max(0,ones-threes);
 
    count=count+twos/2;
    twos=twos%2;
 
    if (twos==1) {
        count=count+1;
        ones=max(0,ones-2);
    }
 
    count=count+(ones+3)/4;
    cout<<count<<endl;
}