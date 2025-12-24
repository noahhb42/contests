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
    ll sm = 0;
    rep(i,0,n-1){
        sm += abs(a[i+1]-a[i]);
    }

    ll ans = min(sm - abs(a[0]-a[1]), sm - abs(a[n-1]-a[n-2]));

    rep(i,1,n-1){
        ans = min(ans, sm - abs(a[i]-a[i-1])-abs(a[i]-a[i+1])+abs(a[i+1]-a[i-1]));
    }

    cout<<ans<<endl;

}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}