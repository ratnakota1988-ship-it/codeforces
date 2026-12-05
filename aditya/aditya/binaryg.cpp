#include <bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll x,ll n,vector<ll>&apre,vector<ll>&bpre){
    ll m=(n+x)-((n+x)/4);
    ll sa=((min(m,x))*100)+(apre[max(0LL,m-x)]);
    ll sb=bpre[min(m,n)];
    return (sa>=sb);
}
ll bs(ll n,vector<ll>&apre,vector<ll>&bpre){
    ll l=0,r=1e9;
    while(l<r){
        ll x=l+((r-l)/2);
        if(check(x,n,apre,bpre))r=x;
        else l=x+1;
    }
    return l;
}
int main()
{
    ll t,n;
    cin>>t;
    while(t--)
    {
        cin>>n;
        vector<ll>v(n),s(n),apre(n+1),bpre(n+1);
        for (int i = 0; i < n; i++) {
            cin>>v[i];
        }
        for (int i=0; i<n; i++) {
            cin>>s[i];
        }
        sort(v.begin(),v.end(),greater<int>());
        sort(s.begin(),s.end(),greater<int>());
        apre[0]=0;bpre[0]=0;
        for(ll i=0;i<n;i++)
        {
            apre[i+1]=apre[i]+v[i];
            bpre[i+1]=bpre[i]+s[i];
        }
        cout<<bs(n,apre,bpre) << endl;
    }
}
