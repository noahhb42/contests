#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    set<ll> s;
    rep(i,0,n){
        ll a;cin>>a;
        s.insert(a);
    }
    ll mx = 0;
    for(auto i : s){
        if(i==mx)mx++;
    }
    cout<<mx<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}