#include <bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll mid,vector<ll> &v,ll y,ll x){
    ll s=0;
    for(ll i=x/2;i<x;i++)
    {
        if(v[i]<mid)
        {
            s+=(mid-v[i]);
        }
    }
    return(s<=y);
}
ll bs (vector<ll> &v,ll y,ll x)
{
    ll l=0,r=y+v[x-1]+1;
    while(l<r){
        ll mid=l+((r-l)/2);
        if(!check(mid,v,y,x))r=mid;
        else l=mid+1;    
    }
    return l-1;
}
int main(){
    ll x,y;
    cin>>x>>y;
    vector<ll> v(x);
    for(ll i=0;i<x;i++)cin>>v[i];
    sort(v.begin(),v.end());
    cout<<bs(v,y,x);   
}
