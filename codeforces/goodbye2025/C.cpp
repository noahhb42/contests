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
    deque<ll> a(n);
    ll s = 0;
    rep(i,0,n){
        cin>>a[i];
        s+=a[i];
    }

    ll ans = LLONG_MIN;
    ll pos = 0;

    rep(k,1,n+1){
        ll p;
        if(k==1)p=0;
        else p=a[0]+pos;

        ll cand = 2*p+a[k-1]-s;
        ans = max(ans,cand);

        if(k>=2 && k<=n-1){
            pos += max(0LL, a[k-1]);
        }
    }

    cout<<ans<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}