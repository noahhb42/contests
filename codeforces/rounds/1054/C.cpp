#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,k;cin>>n>>k;
    ll above = 0;
    set<ll> all;
    rep(i,0,n){
        ll a;cin>>a;
        if(a==k)above++;
        else all.insert(a);
    }
    ll less = 0;
    rep(i,0,k){
        if(all.find(i)==all.end())less++;
    }
    cout<<max(above,less)<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}