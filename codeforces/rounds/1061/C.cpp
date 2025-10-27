#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,k;cin>>n>>k;
    vll freq(n+1,0);
    rep(i,1,n+1){
        ll x;cin>>x;
        freq[x]++;
    }
    vll pref(n+1,0);
    rep(i,1,n+1){
        pref[i]=pref[i-1]+freq[i];
    }
    ll ans = 1;
    for(ll d = n ; d>=2 ; --d){
        ll upto = min(4*d-1,n);
        ll multiples = freq[d] + ((2*d<=n) ? freq[2*d] : 0) + ((3*d<=n) ? freq[3*d] : 0);
        ll bad = pref[upto] - multiples;
        if(bad<=k){
            ans = d;break;
        }
    }
    cout<<ans<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}