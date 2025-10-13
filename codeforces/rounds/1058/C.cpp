#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    if(n==0){cout<<"YES\n";return;}
    
    ll l = __builtin_ctz(n);
    ll h = 31-__builtin_clz(n);
    ll m = l+h;

    bool ok = 1;

    ll p = n;
    while (p && ok){
        ll i = __builtin_ctz(p);
        ll j = m-i;
        if(((n>>j) & 1)==0)ok = false;
        p &= (p-1);
    }

    if(ok && (m%2==0) && ((n>>(m/2))&1))ok = false;

    cout << (ok ? "YES\n" : "NO\n");
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}