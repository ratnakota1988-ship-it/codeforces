#include <bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll mid,ll sum,ll ss,ll n,ll c){
    return (((4*n)*(mid*mid))+(4*sum*mid)+ss>=c);
}
ll bs(ll sum,ll ss,ll n,ll c){
    ll l=1,r=sqrt(1e18/(4*n));
    while(l<r){
        ll mid=l+((r-l)/2);
        if(check(mid,sum,ss,n,c))
            r=mid;
        else 
            l=mid+1;
    }
    return l;
}
int main(){
    ll t,n,c;cin >> t;
    while(t--){
        cin >> n >> c;
        ll sum=0,ss=0;
        vector<ll> s(n);
        for(ll i=0;i<n;i++){
            cin >> s[i];
            sum+=s[i];
            ss+=(s[i]*s[i]);
        }
        cout << bs(sum,ss,n,c) << endl;;
    }
}