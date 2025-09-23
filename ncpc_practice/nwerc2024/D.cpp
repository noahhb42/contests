#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n;cin>>n;
    vll v(n),dp(600001,0);dp[0] = 1;
    vll suf(n+1,0);
    rep(i,0,n) cin>>v[i];
    sort(v.begin(),v.end());
    rep(i,0,n) suf[n-i-1] = suf[n-i] + v[n-i-1];
    ll ans = 0; ll half = suf[0]/2 + 1;
    for(ll i=n-1;i>=0;--i){
        for(ll j = half - v[i]; j <= half - 1; j++) if(j >= 0) ans += dp[j];
        for(ll j=suf[i+1];j>=0;j--) dp[v[i] + j] += dp[j];
    }
    cout<<ans;


}