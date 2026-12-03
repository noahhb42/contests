#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll n,k;cin>>n>>k;

    vll t(n),f(n);
    rep(i,0,n)cin>>t[i]>>f[i];

    struct Pass{ll p,d,c;};
    vector<Pass> passes(k);
    rep(i,0,k)cin>>passes[i].p>>passes[i].d>>passes[i].c;

    ll INF = 4e18;
    vll dp(n+1,INF);
    dp[n] = 0;

    for(ll i = n-1 ; i>=0 ; --i){
        ll best = f[i]+dp[i+1];
        for(auto P : passes){
            ll active = t[i]+P.p-1;
            ll r = upper_bound(t.begin()+i,t.end(),active)-t.begin();
            ll can = min(P.d,r-i);
            best = min(best,P.c+dp[i+can]);
        }
        dp[i] = best;
    }
    cout << dp[0] << "\n";
}
