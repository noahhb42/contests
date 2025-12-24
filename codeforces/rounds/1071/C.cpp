#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll a(n);
    rep(i,0,n)cin>>a[i];
    sort(a.begin(),a.end());

    cout << max(a[0], a[1]-a[0])<< endl;
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}