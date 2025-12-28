#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    string s;cin>>s;
    ll y = 0;
    for(auto i : s)if(i=='Y')y++;
    cout << (y<2 ? "YES\n" : "NO\n");
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}