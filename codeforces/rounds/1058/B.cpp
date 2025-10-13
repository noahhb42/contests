#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll a(n+1,0);
    rep(i,0,n)cin>>a[i+1];
    ll cur = 1;
    vll ans(n+1,0);

    rep(i,1,n+1){
        ll d = a[i]-a[i-1];
        if(d==i){
            ans[i]=cur++;
        }
        else{
            ll p = i - d;
            ans[i] = ans[p];
        }
    }

    rep(i,1,n+1){
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}