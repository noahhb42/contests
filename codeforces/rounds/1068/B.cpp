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
    vll a(n),b(n);
    rep(i,0,n)cin>>a[i];
    rep(i,0,n)cin>>b[i];

    vll dpmin(n+1,0), dpmax(n+1,0);

    rep(i,1,n+1){
        dpmin[i] = min(b[i-1]-dpmax[i-1], dpmin[i-1] - a[i-1]);
        dpmax[i] = max(b[i-1]-dpmin[i-1], dpmax[i-1] - a[i-1]);
    }

    cout<<dpmax[n]<<"\n";

}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}