#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll mx = 0;
    ll n;cin>>n;
    vll a(n);
    rep(i,0,n)cin>>a[i];
    rep(i,0,n){
        mx = max(mx,a[i]);
    }
    cout << mx << "\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}