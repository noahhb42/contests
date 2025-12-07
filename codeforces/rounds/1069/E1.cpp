#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll powmod(ll a,ll b,ll p){
    ll ans = 1;
    a%=p;
    while(b){
        if(b&1){
            ans*=a;
            ans%=p;
        }
        a*=a;
        a%=p;
        b>>=1;
    }
    return ans%p;
}

ll inv(ll a,ll p){
    return powmod(a,p-2,p);
}

struct DSU {
    vll parent;
    DSU(ll n) : parent(n) {
        iota(parent.begin(), parent.end(), 0);
    }
    
    ll find(ll x) {
        while(parent[x] != x) x = parent[x];
        return x;
    }
    
    void unite(ll x, ll y) {
        x = find(x);
        y = find(y);
        if(x != y) {
            if(x > y) swap(x, y);
            parent[y] = x;
        }
    }
    
    ll countComponents() {
        ll comps = 0;
        for(ll i = 0; i < (ll)parent.size(); i++) {
            if(find(i) == i) comps++;
        }
        return comps;
    }
};

void solve(){
    ll n,m,p;
    cin>>n>>m>>p;
    
    ll inv_m = inv(m % p, p);
    ll mm = m % p;

    ll max_size = 4*n + 10;
    vll mpow(max_size, 1), invpow(max_size, 1);
    rep(i, 1, max_size) {
        mpow[i] = mpow[i-1] * mm % p;
        invpow[i] = invpow[i-1] * inv_m % p;
    }
    
    ll ans = 0;
    
    rep(len1, 1, n+1) {
        rep(len2, 1, n+1) {
            for(ll t = -(n-1); t <= n-1; ++t) {
                ll min_a = max(1LL, 1LL - t);
                ll max_a = min(n - len1 + 1, n - len2 + 1 - t);
                if(min_a > max_a) continue;
                
                ll cnt = max_a - min_a + 1;
                if(cnt <= 0) continue;
                
                ll a1 = 0, b1 = len1-1;
                ll a2 = t, b2 = t+len2-1;
                
                ll L = min(a1, a2);
                ll R = max(b1, b2);
                ll union_size = R - L + 1;
                
                DSU dsu(union_size);
                auto idx = [&](ll pos) { return pos - L; };
                
                rep(i, 0, len1/2) dsu.unite(idx(a1+i), idx(b1-i));
                rep(i, 0, len2/2) dsu.unite(idx(a2+i), idx(b2-i));
                
                ll k = dsu.countComponents();
                ll prob = mpow[k] * invpow[union_size] % p;
                
                ans = (ans + cnt * prob) % p;
            }
        }
    }
    
    cout << ans << '\n';
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}