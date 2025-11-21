#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll p(n);
    rep(i,0,n)cin>>p[i];

    vll pos(n);
    rep(i,0,n)pos[p[i]]=i;

    vll pref(n+1),suf(n+1);
    pref[1]=pos[1];
    rep(k,2,n+1)pref[k]=min(pref[k-1],pos[k]);

    suf[n]=pos[n];
    for(ll k = n-1 ; k>=1 ; --k)suf[k]=max(suf[k+1],pos[k]);

    bool ok = 1;
    rep(i,1,n){
        if(pref[i]>suf[i+1])ok=false;
    }
    cout << (ok ? "YES\n" : "NO\n");
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}