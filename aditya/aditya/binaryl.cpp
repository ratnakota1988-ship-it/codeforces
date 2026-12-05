#include<bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll mid,ll n,vector<ll>&a)
{
    ll cae=1;
    ll der=a[0];
    for(int i=0;i<n;i++)
    {
        if(a[i]-der<2*mid){
            cae++;
            der=a[i];
        }
    }
    return cae<=3;
}
ll bs(ll n,vector<ll>&a)
{
     ll l=0,r=1e9;
    while(l<r){
        ll mid = (l + (r-l)/2);
        if(check(mid,n,a))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}
int main()
{
    ll n;
    cin>>n;
    vector<ll>a(n);
    for(ll i=0;i<n;i++)
        cin>>a[i];
    cout<<bs(n,a);
}
