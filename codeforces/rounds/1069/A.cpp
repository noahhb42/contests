#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    set<ll> s;
    rep(i,0,n){
        ll x;cin>>x;
        s.insert(x);
    }
    ll sz = s.size();
    for(auto i : s){
        if(i>=sz){
            cout<<i<<"\n";
            return;
        }
    }
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}