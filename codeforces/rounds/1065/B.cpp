#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll a(n);rep(i,0,n)cin>>a[i];
    ll x = a[0];
    ll y = a[n-1];
    if (x==-1 && y==-1){
        a[0]=a[n-1]=0;
    }
    else if(x==-1){
        a[0]=a[n-1];
    }
    else if(y==-1){
        a[n-1]=a[0];
    }
    rep(i,0,n)if(a[i]==-1)a[i]=0;
    cout<<abs(a[n-1]-a[0])<<"\n";
    rep(i,0,n)cout<<a[i]<<" ";
    cout<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}