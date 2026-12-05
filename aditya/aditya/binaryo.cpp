#include <bits/stdc++.h>
using namespace std;
#define ll long long int
ll n;
ll s;
vector<ll>v(n);
bool check(ll k){
    vector<ll>c(n);
    for(int i=0;i<n;i++)c[i-1]=v[i]+(ll)i*k;
    ll sum=0;
    sort(c.begin(),c.end());
    for(int i=0;i<n;i++)sum+=c[i];
    return sum;
}
ll bs(){
    ll l=0,r=n;
    while(l<r){
        ll mid=l+(r-l)/2;
        if(check(mid)<=s)r=mid;
        else l=mid+1;
    }
    return l;
}
int main() 
{
   cin>>n>>s;
   for(int i=0;i<n;i++)
            cin>>v[i];
     ll k=bs();
    ll t=0;
    if(k>0)t=check(k);
    cout<<k<<" "<<t;       
}