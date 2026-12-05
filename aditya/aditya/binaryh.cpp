#include <bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll mid,ll h,vector<ll>&v){
    vector<ll>vec;
    for(ll i=0;i<=mid;i++)
        vec.push_back(v[i]);
        sort(vec.begin(),vec.end(),greater<ll>());
        ll sum=0;
    for(ll i=0;i<vec.size();i+=2){
        sum+=vec[i];
    }    
    if (sum<=h){
        return true;
    }
    else{
        return false;
    }
}
int bs(vector<ll>&v,ll h,ll n){
    ll l=0,r=n;
    while(l<r){
        ll mid=l+(r-l)/2;
        if(!check(mid,h,v))
            r=mid;
        else
            l=mid+1;    
    }
    return l;
}
int main() 
{
  ll n,h;
  cin >> n >> h;
  vector<ll>v;
  for (ll i=0;i<n;i++){
    ll q;
    cin >> q;
    v.push_back(q);
  }
  cout<<bs(v,h,n);
}