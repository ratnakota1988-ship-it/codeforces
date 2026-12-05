#include <bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll s,map<ll,ll>st ,ll n ){
    ll k=0;
    for(auto [key,val]:st)k+=val/s;
    return (k>=n);
}
ll bs(map<ll,ll>st,ll n){
    ll l=1,r=1e9;
    while(l<r){
        ll mid=l+(r-l)/2;
        if(!check(mid,st,n))r=mid;
        else l=mid+1; 
    }
    return l-1;
}
int main(){
   ll n,m,v;
   cin>>n>>m;
   map<ll,ll>st;
   for(ll i=0;i<m;i++){
        cin>>v;
        st[v]++;
    }
    cout<<bs(st,n);    
}