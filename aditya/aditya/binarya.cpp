#include <bits/stdc++.h>
using namespace std;
bool equation(long long int f,long long int r){
    return (f*(f+3)/2)>=r;
}
int st(long long int s){
    long long int l=0,r=1e9;
    while(l<r){
    long long int middle =l+(r-l)/2;
    if(equation(middle,s))
    {
        r=middle;
    }
    else
    {
        l=middle+1;
    }
}
    return l;
}

 int main() {
    long long int n,k;
    cin>>n>>k;
    long long int p=n+k;
    cout<<n-st(p)<<endl;

}