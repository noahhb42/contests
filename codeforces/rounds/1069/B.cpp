#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

std::mt19937 rng(std::chrono::high_resolution_clock::now().time_since_epoch().count());

const ll MOD = (ll)1e8;

void solve(){
    ll n,l,r;cin>>n>>l>>r;
    vll pref(n+1,0);
    rep(i,1,n+1){
        if(i==r)pref[i]=l-1;
        else pref[i] = i;
    }
    vll a(n);
    rep(i,1,n+1){
        a[i-1] = pref[i] ^ pref[i-1];
    }
    rep(i,0,n)cout<<a[i]<<" ";cout<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}