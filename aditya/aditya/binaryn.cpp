#include<bits/stdc++.h>
using namespace std;
#define ll long long int
void solve(){
    ll n;
    cin>>n;
    vector<pair<ll,ll>>p(n);
    for(int i=0;i<n;i++){
        cin>>p[i].first;
        p[i].second=i+1;
    }
    sort(p.begin(),p.end());
    vector<ll>pre(n);
    pre[0]=p[0].first;
    for(ll i=1;i<n;i++){
        pre[i]=pre[i-1]+p[i].first;    
    }
    vector<ll>w;
    w.push_back(p[n-1].second);
    for(int i=n-2;i>=0;i--){
        if(pre[i]>=p[i+1].first){
            w.push_back(p[i].second);
        }
        else 
            break;
        
    }
    sort(w.begin(),w.end());
    cout<<w.size()<<endl;
    for(int i=0;i<w.size();i++){
        cout<<w[i]<<" ";
    }cout<<endl;
}
int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}